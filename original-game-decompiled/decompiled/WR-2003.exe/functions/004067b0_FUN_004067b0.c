
/* ==== FUN_004067b0 @ 004067b0 ==== 
 * signature: undefined FUN_004067b0(void)
 * body: 004067b0-00406871
 */

void FUN_004067b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined3 uVar5;
  undefined3 extraout_var;
  
  iVar1 = thunk_FUN_004825b0();
  uVar4 = extraout_ECX;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
    uVar4 = extraout_ECX_00;
  }
  uVar5 = (undefined3)((uint)uVar4 >> 8);
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    FUN_004c8ef0();
    FUN_004c7e80(0);
    uVar5 = extraout_var;
  }
  *(undefined1 *)(param_1 + 0x265) = 1;
  *(undefined1 *)(param_1 + 0x2de) = 1;
  FUN_004d4370(CONCAT31(uVar5,*(int *)(iVar1 + 0x434) == 1));
  iVar2 = FUN_005587e1(param_1,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  *(undefined4 *)(iVar2 + 0x2f0) = *(undefined4 *)(param_2 + 8);
  iVar3 = __ftol();
  *(float *)(iVar2 + 0x2f4) = (float)iVar3;
  *(undefined4 *)(iVar2 + 0x2f8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x368) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar2 + 0x33c) = *(undefined4 *)(iVar1 + 0x408);
  return;
}


