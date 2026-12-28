
/* ==== FUN_00441190 @ 00441190 ==== 
 * signature: undefined FUN_00441190(void)
 * body: 00441190-004411b1
 */

void __thiscall FUN_00441190(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != (*(uint *)(iVar1 + 0x14) >> 8 & 3) * 0x1c + 0x18 + iVar1) {
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) ^ 0x100;
  }
  return;
}


