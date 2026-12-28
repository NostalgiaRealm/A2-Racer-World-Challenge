
/* ==== FUN_00436c90 @ 00436c90 ==== 
 * signature: undefined FUN_00436c90(void)
 * body: 00436c90-00436cb9
 */

void __thiscall FUN_00436c90(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 8) + 0x1f + param_2 & 0xffffffe0;
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    FUN_00423790(param_2);
    return;
  }
  *(uint *)(param_1 + 8) = uVar1;
  return;
}


