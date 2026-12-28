
/* ==== FUN_004c5bd0 @ 004c5bd0 ==== 
 * signature: undefined FUN_004c5bd0(void)
 * body: 004c5bd0-004c5c00
 */

void __fastcall FUN_004c5bd0(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(int *)(param_1 + 0x10) == 1)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 2;
      FUN_004aedb0(1);
    }
  }
  return;
}


