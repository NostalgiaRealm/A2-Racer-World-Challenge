
/* ==== FUN_0048fc90 @ 0048fc90 ==== 
 * signature: undefined FUN_0048fc90(void)
 * body: 0048fc90-0048fcab
 */

void __fastcall FUN_0048fc90(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x730);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


