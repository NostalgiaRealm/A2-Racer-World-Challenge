
/* ==== FUN_004c98b0 @ 004c98b0 ==== 
 * signature: undefined FUN_004c98b0(void)
 * body: 004c98b0-004c98e0
 */

void __fastcall FUN_004c98b0(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(int *)(param_1 + 0x10) == 1)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 2;
      FUN_004b1940(1);
    }
  }
  return;
}


