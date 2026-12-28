
/* ==== FUN_00433630 @ 00433630 ==== 
 * signature: undefined FUN_00433630(void)
 * body: 00433630-0043367c
 */

void __fastcall FUN_00433630(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x24);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    iVar3 = *(short *)(iVar2 + 0x18) + iVar2;
    FUN_0042fbe0();
    iVar2 = iVar1;
    if ((*(uint *)(iVar3 + 0x14) & 0xc000) != 0x4000) {
      FUN_004290c0(iVar3);
      FUN_00427990(iVar3);
    }
  }
  return;
}


