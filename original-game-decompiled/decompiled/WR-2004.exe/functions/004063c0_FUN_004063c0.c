
/* ==== FUN_004063c0 @ 004063c0 ==== 
 * signature: undefined FUN_004063c0(void)
 * body: 004063c0-00406486
 */

void FUN_004063c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = thunk_FUN_00480530();
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    FUN_004c4240(1);
  }
  FUN_004d04d0(1);
  *(undefined1 *)(param_1 + 0x265) = 1;
  *(undefined1 *)(param_1 + 0x2de) = 1;
  FUN_004d0490(*(int *)(iVar1 + 0x434) == 1);
  iVar2 = FUN_00552c91(param_1,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  *(undefined4 *)(iVar2 + 0x2f0) = *(undefined4 *)(param_2 + 8);
  iVar3 = __ftol();
  *(float *)(iVar2 + 0x2f4) = (float)iVar3;
  *(undefined4 *)(iVar2 + 0x2f8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x308) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(iVar2 + 0x368) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar2 + 0x33c) = *(undefined4 *)(iVar1 + 0x408);
  return;
}


