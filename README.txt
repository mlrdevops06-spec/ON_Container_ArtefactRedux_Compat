ON_Container + Artefact Redux - Compatibilité
=============================================

Ce mod permet de mettre les artefacts MH_ART_*_Redux dans les 4 conteneurs du mod ON_Container_Pack :
- KA-4 (4 artefacts)
- PANTSIR-2
- BASTION-3 (3 artefacts)
- Bidon d'artefacts

Artefacts supportés :
- MH_ART_Busi_Redux (Babka Buhrer)
- MH_ART_Battery_Redux (Pile)
- MH_ART_BloodStone_Redux (Pierre de sang)
- MH_ART_Soul_Redux (Âme)
- MH_ART_FireBall_Redux (Boule de feu)
- MH_ART_GoldFish_Redux (Poisson rouge)
- MH_ART_Gravi_Redux (Graviconcentre)
- MH_ART_Kristal_Redux (Crystal)
- MH_ART_Meduza_Redux (Méduse)
- MH_ART_Compas_Redux (Boussole)
- MH_ART_Monolith_Redux (Monolithe)

Installation
------------
1. Mettre le dossier ON_Container_ArtefactRedux_Compat dans votre dossier de mods (ex: @ON_Container_ArtefactRedux_Compat).
2. Dépendances : ON_Container_Pack et le mod Artefact Redux (MH_Artefact_Redux).
3. Charger ce mod APRÈS ON_Container_Pack et Artefact Redux dans le lanceur DayZ.

Ce mod inclut aussi un script (Scripts/4_World/ON_ContainerArtefactCompat.c) qui force les conteneurs ON_AContainer1 à 4 à accepter les objets de type MH_ART_Redux_Base (CanReceiveAttachment / CanLoadAttachment). Chargez le mod côté client ET serveur.

Si les artefacts ne rentrent toujours pas
-----------------------------------------
1. Vérifier que le nom de l'addon Artefact Redux dans config.cpp (requiredAddons) correspond bien à votre mod (ex: "MH_Artefact_Redux" ou "Artefact_Redux").
2. Récupérer les vrais noms de slots du ON_Container_Pack : dépacker le .pbo du mod, convertir config.bin en .cpp avec CfgConvert (outil Bohemia), puis dans CfgVehicles -> ON_AContainer1/2/3/4 regarder attachments[] ou GUIInventoryAttachmentsProps -> attachmentSlots[]. Ajouter ces chaînes exactes dans inventorySlot[] += { ... }; dans config.cpp de ce mod.
