
/* ==== FUN_004800d0 @ 004800d0 ==== 
 * signature: undefined FUN_004800d0(void)
 * body: 004800d0-00480122
 */

void FUN_004800d0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 & 0x8000000f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
  }
  iVar2 = 0xc;
  if (0xc < (int)uVar1) {
    iVar2 = (uVar1 + 3 & 0xfffffff0) + 0xc;
  }
  *(uint *)((iVar2 - uVar1) + param_1) =
       ((uVar1 - iVar2) + param_2 & 0x7fffff0 | 0x30000000) >> 4 |
       *(uint *)((iVar2 - uVar1) + param_1) & 0xfb000000;
  return;
}


