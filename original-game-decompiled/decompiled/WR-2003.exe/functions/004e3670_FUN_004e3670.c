
/* ==== FUN_004e3670 @ 004e3670 ==== 
 * signature: undefined FUN_004e3670(void)
 * body: 004e3670-004e36ab
 */

void __thiscall FUN_004e3670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00584880(param_2,1);
  iVar2 = *(int *)(param_1 + 0x118);
  uVar1 = *(undefined4 *)(iVar2 + 0x234);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 0x16c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x170);
  uVar3 = *(undefined4 *)(iVar2 + 0x174);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return;
}


