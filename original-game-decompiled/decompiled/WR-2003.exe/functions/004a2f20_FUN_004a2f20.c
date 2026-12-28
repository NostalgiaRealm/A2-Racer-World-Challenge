
/* ==== FUN_004a2f20 @ 004a2f20 ==== 
 * signature: undefined FUN_004a2f20(void)
 * body: 004a2f20-004a2fbc
 */

undefined4 * __thiscall
FUN_004a2f20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1[4] = param_2;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 1;
  *param_1 = &PTR_FUN_006185f4;
  param_1[3] = param_3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  FUN_00591e90(&local_c,0x3dcccccd);
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0x16] = 0;
  if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0047bdb0();
    iVar1 = *(int *)(param_4 + 4);
  }
  param_1[0x17] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_006185e0;
  return param_1;
}


