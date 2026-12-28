
/* ==== FUN_004271e0 @ 004271e0 ==== 
 * signature: undefined FUN_004271e0(void)
 * body: 004271e0-00427253
 */

void __thiscall FUN_004271e0(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00428680(param_1);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffcbffff | 0x80000;
  iVar1 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x74) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x78) = param_1;
  }
  *(int *)(param_2 + 0x14) = param_1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x24);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_1 + 0x18;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(*(int *)(param_1 + 0x28) + 0x24) = param_1 + 0x18;
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x24);
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_1 + 0x34;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(int *)(*(int *)(param_1 + 0x44) + 0x24) = param_1 + 0x34;
  return;
}


