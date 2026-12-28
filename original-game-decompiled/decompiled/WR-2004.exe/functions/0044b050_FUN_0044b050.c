
/* ==== FUN_0044b050 @ 0044b050 ==== 
 * signature: undefined FUN_0044b050(void)
 * body: 0044b050-0044b08c
 */

void __fastcall FUN_0044b050(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    FUN_0044fe60(*(undefined4 *)(param_1 + 0x28));
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + 0xec);
    *(byte *)((int)piVar1 + 0x2e) = *(byte *)((int)piVar1 + 0x2e) | 1;
    if (((*(byte *)(param_1 + 8) >> 4 & 1) != 0) && (piVar1[8] != 0)) {
      (**(code **)(*piVar1 + 0x34))();
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  return;
}


