
/* ==== FUN_004ca010 @ 004ca010 ==== 
 * signature: undefined FUN_004ca010(void)
 * body: 004ca010-004ca055
 */

float10 __fastcall FUN_004ca010(int param_1)

{
  int iVar1;
  
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 5) == '\0') {
    return (float10)*(float *)(**(int **)(param_1 + 0xbc) + 0x28);
  }
  return (float10)9.0;
}


