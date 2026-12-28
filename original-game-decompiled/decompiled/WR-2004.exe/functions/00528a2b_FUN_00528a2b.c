
/* ==== FUN_00528a2b @ 00528a2b ==== 
 * signature: undefined FUN_00528a2b(void)
 * body: 00528a2b-00528a91
 */

undefined4 __fastcall FUN_00528a2b(int param_1)

{
  int iVar1;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  else if (iVar1 == 3000) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xac) = 1;
  }
  return 1;
}


