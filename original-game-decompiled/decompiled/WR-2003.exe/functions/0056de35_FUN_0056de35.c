
/* ==== FUN_0056de35 @ 0056de35 ==== 
 * signature: undefined FUN_0056de35(void)
 * body: 0056de35-0056de37
 */

/* WARNING: Instruction at (ram,0x0056de18) overlaps instruction at (ram,0x0056de17)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0056de35(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int unaff_EBP;
  double *unaff_ESI;
  char in_CF;
  float10 in_ST0;
  
  if (!(bool)in_CF) {
    *(char *)((int)unaff_ESI + -0x23) =
         *(char *)((int)unaff_ESI + -0x23) + (char)((uint)unaff_EBX >> 8);
    *(char *)(param_2 + -0x69ffa923) = *(char *)(param_2 + -0x69ffa923) + (char)param_1;
    *unaff_ESI = (double)in_ST0;
    DAT_00666dc0 = s_NiBillboardNode_0063b5a0;
    _DAT_00666dc4 = &DAT_00666f00;
    return;
  }
  while( true ) {
    *(char *)(unaff_EBP + 0x50102444) = *(char *)(unaff_EBP + 0x50102444) + (char)param_1 + in_CF;
    FUN_0045bad0();
    unaff_ESI = *(double **)((int)unaff_ESI + 4);
    if (unaff_ESI == (double *)0x0) break;
    puVar2 = (undefined4 *)FUN_005baaf0();
    piVar1 = (int *)*puVar2;
    FUN_0041b690();
    (**(code **)(*piVar1 + 4))();
    FUN_005b39d0();
    param_1 = *(undefined4 *)(unaff_EBX + 0xc);
    in_CF = (undefined1 *)0xfffffff7 < &stack0xfffffffc;
  }
  return;
}


