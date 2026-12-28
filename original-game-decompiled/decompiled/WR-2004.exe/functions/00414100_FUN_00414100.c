
/* ==== FUN_00414100 @ 00414100 ==== 
 * signature: undefined FUN_00414100(void)
 * body: 00414100-0041414c
 */

void __fastcall FUN_00414100(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x26c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    for (puVar1 = (undefined *)(**(code **)(*piVar2 + 0x44))(); puVar1 != (undefined *)0x0;
        puVar1 = *(undefined **)(puVar1 + 4)) {
      if (puVar1 == &DAT_00656074) goto LAB_0041413a;
    }
    piVar2 = (int *)0x0;
  }
LAB_0041413a:
                    /* WARNING: Could not recover jumptable at 0x00414147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x94))();
  return;
}


