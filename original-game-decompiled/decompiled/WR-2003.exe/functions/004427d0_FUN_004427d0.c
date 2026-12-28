
/* ==== FUN_004427d0 @ 004427d0 ==== 
 * signature: undefined FUN_004427d0(void)
 * body: 004427d0-004427f7
 */

void __thiscall FUN_004427d0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != iVar1 + 0x18 + (*(uint *)(iVar1 + 0x14) >> 8 & 3) * 0x1c) {
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) ^ 0x100;
  }
  return;
}


