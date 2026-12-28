
/* ==== FUN_004e36b0 @ 004e36b0 ==== 
 * signature: undefined FUN_004e36b0(void)
 * body: 004e36b0-004e36db
 */

void __fastcall FUN_004e36b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x118);
  uVar1 = *(undefined4 *)(iVar2 + 0x234);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 0x16c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x170);
  uVar3 = *(undefined4 *)(iVar2 + 0x174);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return;
}


