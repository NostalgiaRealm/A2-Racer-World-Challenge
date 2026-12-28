
/* ==== FUN_00416720 @ 00416720 ==== 
 * signature: undefined FUN_00416720(void)
 * body: 00416720-004167b6
 */

void __fastcall FUN_00416720(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  
  iVar1 = *(int *)(param_1 + 0x38);
  iVar5 = 0;
  if (*(short *)(iVar1 + 0x5c) != 0) {
    do {
      iVar3 = FUN_00552c91(*(undefined4 *)(*(int *)(iVar1 + 0x58) + iVar5 * 4),0,
                           &CDaviGameObjectCinematicDirector::RTTI_Type_Descriptor,
                           &CAppCinematicDirector::RTTI_Type_Descriptor,0);
      uVar4 = 0;
      if (*(int *)(iVar3 + 0xbc) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0xbc) + 8);
      }
      iVar3 = FUN_00552c91(uVar4,0,&CVehicle::RTTI_Type_Descriptor,
                           &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      if ((*(char *)(iVar3 + 0x364) == '\0') && (cVar2 = FUN_004d04c0(), cVar2 != '\0')) {
        puVar6 = &DAT_00654dc4;
      }
      else {
        puVar6 = &DAT_00654dd4;
      }
      FUN_0054a1f0(puVar6);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0x5c));
  }
  return;
}


