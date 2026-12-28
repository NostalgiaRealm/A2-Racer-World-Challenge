
/* ==== FUN_0044c830 @ 0044c830 ==== 
 * signature: undefined FUN_0044c830(void)
 * body: 0044c830-0044c86c
 */

void __fastcall FUN_0044c830(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    FUN_004515d0(*(undefined4 *)(param_1 + 0x28));
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + 0xec);
    *(byte *)((int)piVar1 + 0x2e) = *(byte *)((int)piVar1 + 0x2e) | 1;
    if (((*(byte *)(param_1 + 8) >> 4 & 1) != 0) && (piVar1[8] != 0)) {
      (**(code **)(*piVar1 + 0x34))();
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  return;
}


