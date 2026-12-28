
/* ==== FUN_0050b480 @ 0050b480 ==== 
 * signature: undefined FUN_0050b480(void)
 * body: 0050b480-0050b4a6
 */

void __fastcall FUN_0050b480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x14);
  do {
    *(bool *)(param_1 + 8 + iVar1) = iVar1 != 0;
    *(undefined1 *)(param_1 + 0xe + iVar1) = 0;
    *puVar2 = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 6);
  return;
}


