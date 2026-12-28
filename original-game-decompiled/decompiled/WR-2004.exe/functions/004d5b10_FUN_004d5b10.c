
/* ==== FUN_004d5b10 @ 004d5b10 ==== 
 * signature: undefined FUN_004d5b10(void)
 * body: 004d5b10-004d5b45
 */

void __fastcall FUN_004d5b10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0xd8;
  puVar2 = (undefined4 *)(param_1 + 0x2b0);
  do {
    (**(code **)(**(int **)(iVar1 + *(int *)(*(int *)(param_1 + 0x88) + 0x14)) + 0x34))(*puVar2);
    iVar1 = iVar1 + 4;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0xe8);
  return;
}


