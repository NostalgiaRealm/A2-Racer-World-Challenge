
/* ==== FUN_004c6330 @ 004c6330 ==== 
 * signature: undefined FUN_004c6330(void)
 * body: 004c6330-004c6375
 */

float10 __fastcall FUN_004c6330(int param_1)

{
  int iVar1;
  
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 5) == '\0') {
    return (float10)*(float *)(**(int **)(param_1 + 0xbc) + 0x28);
  }
  return (float10)9.0;
}


