
/* ==== FUN_00415880 @ 00415880 ==== 
 * signature: undefined FUN_00415880(void)
 * body: 00415880-00415954
 */

void __fastcall FUN_00415880(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    FUN_00416760();
  }
  FUN_00415ec0();
  iVar4 = *(int *)(param_1 + 0x38);
  iVar5 = 0;
  if (*(short *)(iVar4 + 0x5c) != 0) {
    do {
      iVar2 = FUN_005587e1(*(undefined4 *)(*(int *)(iVar4 + 0x58) + iVar5 * 4),0,
                           &CDaviGameObjectCinematicDirector::RTTI_Type_Descriptor,
                           &CAppCinematicDirector::RTTI_Type_Descriptor,0);
      uVar3 = 0;
      if (*(int *)(iVar2 + 0xbc) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0xbc) + 8);
      }
      FUN_005587e1(uVar3,0,&CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,
                   0);
      cVar1 = FUN_004d43a0();
      if (cVar1 != '\0') {
        FUN_0054f9f0(&DAT_006632a4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x5c));
  }
  FUN_004163f0();
  FUN_00416620();
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00504e40(0);
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_00504a70(iVar4);
  FUN_00415cc0(0);
  return;
}


