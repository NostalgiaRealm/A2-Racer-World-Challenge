
/* ==== FUN_00415570 @ 00415570 ==== 
 * signature: undefined FUN_00415570(void)
 * body: 00415570-0041564c
 */

void __fastcall FUN_00415570(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    FUN_00416430();
  }
  FUN_00415b60();
  iVar4 = *(int *)(param_1 + 0x38);
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x5c) != 0) {
    do {
      iVar2 = FUN_00552c91(*(undefined4 *)(*(int *)(iVar4 + 0x58) + iVar5 * 4),0,
                           &CDaviGameObjectCinematicDirector::RTTI_Type_Descriptor,
                           &CAppCinematicDirector::RTTI_Type_Descriptor,0);
      uVar3 = 0;
      if (*(int *)(iVar2 + 0xbc) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0xbc) + 8);
      }
      FUN_00552c91(uVar3,0,&CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,
                   0);
      cVar1 = FUN_004d04c0();
      if (cVar1 != '\0') {
        FUN_0054a1f0(&DAT_00654dc4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x5c));
  }
  FUN_00416090();
  FUN_00416300();
  iVar4 = FUN_00479a60(0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00500330(0);
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_004fff90(iVar4);
  FUN_00415990(0);
  return;
}


