
/* ==== FUN_00406690 @ 00406690 ==== 
 * signature: undefined FUN_00406690(void)
 * body: 00406690-00406751
 */

void FUN_00406690(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined3 uVar5;
  undefined3 extraout_var;
  
  iVar1 = thunk_FUN_00480530();
  uVar4 = extraout_ECX;
  if (DAT_0065724c == 0) {
    FUN_004acff0();
    uVar4 = extraout_ECX_00;
  }
  uVar5 = (undefined3)((uint)uVar4 >> 8);
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    FUN_004c52a0();
    FUN_004c4240(0);
    uVar5 = extraout_var;
  }
  *(undefined1 *)(param_1 + 0x265) = 1;
  *(undefined1 *)(param_1 + 0x2de) = 1;
  FUN_004d0490(CONCAT31(uVar5,*(int *)(iVar1 + 0x434) == 1));
  iVar2 = FUN_00552c91(param_1,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  *(undefined4 *)(iVar2 + 0x2f0) = *(undefined4 *)(param_2 + 8);
  iVar3 = __ftol();
  *(float *)(iVar2 + 0x2f4) = (float)iVar3;
  *(undefined4 *)(iVar2 + 0x2f8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x368) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar2 + 0x33c) = *(undefined4 *)(iVar1 + 0x408);
  return;
}


