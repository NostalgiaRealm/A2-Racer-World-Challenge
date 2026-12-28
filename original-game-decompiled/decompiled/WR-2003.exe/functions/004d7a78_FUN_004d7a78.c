
/* ==== FUN_004d7a78 @ 004d7a78 ==== 
 * signature: undefined FUN_004d7a78(void)
 * body: 004d7a78-004d7a7f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004d7a78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int *extraout_ECX;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 in_OF;
  
  (**(code **)(param_2 + 0x14))();
  if ((bool)in_OF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (**(code **)(*extraout_ECX + 0x28))(0);
  (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x30))(0);
  (**(code **)(**(int **)(*(int *)(unaff_EDI + 0xa0) + 0xc) + 8))(param_4);
  piVar1 = *(int **)(*(int *)(unaff_EDI + 0xa0) + 0xc);
  if (ABS(*(float *)(*(int *)(*(int *)(unaff_EDI + 0xa0) + 8) + 0x208)) <= 0.1) {
    if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 0x34))(), cVar2 != '\0')) {
      return;
    }
    (**(code **)(**(int **)(*(int *)(unaff_EDI + 0xa0) + 0xc) + 0x14))(0x3f800000);
    return;
  }
  (**(code **)(*piVar1 + 0x30))(1);
  return;
}


