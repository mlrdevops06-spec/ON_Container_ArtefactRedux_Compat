// Compatibilité : permettre aux artefacts MH_ART_*_Redux d'être mis dans les conteneurs ON_AContainer1 à 4.
// Le config seul peut ne pas suffire si les noms de slots du ON_Container_Pack ne matchent pas.
// Ce script force l'acceptation côté conteneur quand l'objet est un artefact Redux.

modded class Container_Base
{
	override bool CanReceiveAttachment(EntityAI attachment, int slotId)
	{
		if (attachment && attachment.IsKindOf("MH_ART_Redux_Base"))
		{
			string containerClass = this.ClassName();
			if (containerClass == "ON_AContainer1" || containerClass == "ON_AContainer2" || containerClass == "ON_AContainer3" || containerClass == "ON_AContainer4")
				return true;
		}
		return super.CanReceiveAttachment(attachment, slotId);
	}

	override bool CanLoadAttachment(EntityAI attachment)
	{
		if (attachment && attachment.IsKindOf("MH_ART_Redux_Base"))
		{
			string containerClass = this.ClassName();
			if (containerClass == "ON_AContainer1" || containerClass == "ON_AContainer2" || containerClass == "ON_AContainer3" || containerClass == "ON_AContainer4")
				return true;
		}
		return super.CanLoadAttachment(attachment);
	}
}
