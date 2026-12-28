
/* ==== FUN_004e9492 @ 004e9492 ==== 
 * signature: undefined FUN_004e9492(void)
 * body: 004e9492-004e949f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_004e9492(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *unaff_EBP;
  undefined4 unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar1 = *param_1;
    *unaff_EBP = unaff_EDI;
    pcVar2 = *(code **)(iVar1 + 4);
    unaff_EBP[-1] = 0x4e949b;
    (*pcVar2)();
  }
  return;
}


