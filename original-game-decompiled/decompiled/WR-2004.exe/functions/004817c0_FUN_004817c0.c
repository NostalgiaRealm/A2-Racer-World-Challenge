
/* ==== FUN_004817c0 @ 004817c0 ==== 
 * signature: undefined FUN_004817c0(void)
 * body: 004817c0-0048181d
 */

void __thiscall FUN_004817c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  local_10 = *(undefined4 *)(iVar1 + 0x170);
  local_c = *(undefined4 *)(iVar1 + 0x174);
  local_8 = *(undefined4 *)(iVar1 + 0x178);
  local_4 = *(undefined4 *)(iVar1 + 0x17c);
  FUN_004816c0(param_2,&local_10);
  *(undefined4 *)(iVar1 + 0x170) = local_10;
  *(undefined4 *)(iVar1 + 0x174) = local_c;
  *(undefined4 *)(iVar1 + 0x178) = local_8;
  *(undefined4 *)(iVar1 + 0x17c) = local_4;
  return;
}


