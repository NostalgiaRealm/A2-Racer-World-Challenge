
/* ==== FUN_004d7910 @ 004d7910 ==== 
 * signature: undefined FUN_004d7910(void)
 * body: 004d7910-004d792a
 */

undefined4 __fastcall FUN_004d7910(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x228);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 8);
}


