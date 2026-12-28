
/* ==== FUN_00519b5c @ 00519b5c ==== 
 * signature: undefined FUN_00519b5c(void)
 * body: 00519b5c-00519c21
 */

void __fastcall FUN_00519b5c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  char *pcVar3;
  
  *(undefined4 *)(unaff_EBP + -4) = param_1;
  if ((*(int *)(*(int *)(unaff_EBP + -4) + 0xc) < 0) ||
     (iVar1 = FUN_0053d450(param_1), iVar1 <= *(int *)(*(int *)(unaff_EBP + -4) + 0xc))) {
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 0;
  }
  else {
    piVar2 = (int *)FUN_0053d3f0(*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc));
    if (*piVar2 == *(int *)(unaff_EBP + 8)) {
      *(int *)(*(int *)(unaff_EBP + -4) + 0xc) = *(int *)(*(int *)(unaff_EBP + -4) + 0xc) + 1;
      iVar1 = FUN_0053d450(param_1);
      if (*(int *)(*(int *)(unaff_EBP + -4) + 0xc) == iVar1) {
        *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 0;
        (**(code **)**(undefined4 **)(unaff_EBP + -4))();
        pcVar3 = s_CHEATER_0064b53c;
        FUN_0040f4b0(s_CHEATER_0064b53c);
        FUN_004b0fa0(pcVar3);
      }
    }
    else {
      piVar2 = (int *)FUN_0053d3f0(0);
      if (*piVar2 == *(int *)(unaff_EBP + 8)) {
        *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 1;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 0;
      }
    }
  }
  return;
}


