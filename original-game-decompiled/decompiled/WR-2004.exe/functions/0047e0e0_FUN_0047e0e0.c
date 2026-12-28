
/* ==== FUN_0047e0e0 @ 0047e0e0 ==== 
 * signature: undefined FUN_0047e0e0(void)
 * body: 0047e0e0-0047e13a
 */

void FUN_0047e0e0(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  iVar3 = 0xc;
  if (0xc < (int)uVar2) {
    iVar3 = (uVar2 - 0xd & 0xfffffff0) + 0x1c;
  }
  puVar1 = (uint *)((iVar3 - uVar2) + param_1);
  *puVar1 = (uVar2 - iVar3) + param_2 >> 4 & 0x7fffff ^ *puVar1 & 0xfb000000 | 0x3000000;
  return;
}


