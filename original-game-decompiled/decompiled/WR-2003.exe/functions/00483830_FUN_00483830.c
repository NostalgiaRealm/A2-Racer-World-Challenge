
/* ==== FUN_00483830 @ 00483830 ==== 
 * signature: undefined FUN_00483830(void)
 * body: 00483830-0048388d
 */

void __thiscall FUN_00483830(int param_1,undefined4 param_2)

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
  FUN_00483730(param_2,&local_10);
  *(undefined4 *)(iVar1 + 0x170) = local_10;
  *(undefined4 *)(iVar1 + 0x174) = local_c;
  *(undefined4 *)(iVar1 + 0x178) = local_8;
  *(undefined4 *)(iVar1 + 0x17c) = local_4;
  return;
}


