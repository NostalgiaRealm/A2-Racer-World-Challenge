
/* ==== FUN_004a0416 @ 004a0416 ==== 
 * signature: undefined FUN_004a0416(void)
 * body: 004a0416-004a041f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004a0416(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    do {
      iVar1 = *(int *)(*(int *)(unaff_EDI + 0x60) + unaff_ESI * 4);
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar1 + 8);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x40))(param_3,param_4);
      }
      unaff_ESI = unaff_ESI + 1;
    } while (unaff_ESI < (int)(uint)*(ushort *)(unaff_EDI + 100));
    return;
  }
  cVar2 = '\x1d';
  do {
    unaff_EBP = unaff_EBP + -1;
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -4);
    *(undefined4 *)register0x00000010 = *unaff_EBP;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


