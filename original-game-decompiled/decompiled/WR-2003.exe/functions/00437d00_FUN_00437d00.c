
/* ==== FUN_00437d00 @ 00437d00 ==== 
 * signature: undefined FUN_00437d00(void)
 * body: 00437d00-00437d29
 */

void __thiscall FUN_00437d00(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 8) + 0x1f + param_2 & 0xffffffe0;
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    FUN_00423f50(param_2);
    return;
  }
  *(uint *)(param_1 + 8) = uVar1;
  return;
}


