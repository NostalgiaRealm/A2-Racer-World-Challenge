
/* ==== FUN_0045cad0 @ 0045cad0 ==== 
 * signature: undefined FUN_0045cad0(void)
 * body: 0045cad0-0045cb05
 */

void __fastcall FUN_0045cad0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd4) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x90);
    iVar2 = 3;
    do {
      FUN_0056ded0(*puVar1);
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


