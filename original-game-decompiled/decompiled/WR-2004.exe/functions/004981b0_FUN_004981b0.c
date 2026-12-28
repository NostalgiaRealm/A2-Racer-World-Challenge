
/* ==== FUN_004981b0 @ 004981b0 ==== 
 * signature: undefined FUN_004981b0(void)
 * body: 004981b0-00498211
 */

void __fastcall FUN_004981b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
  }
  if ((DAT_00656fd0 != (int *)0x0) && (DAT_00656fd4 == 1)) {
    (**(code **)(*DAT_00656fd0 + 8))(DAT_00656fd0);
    DAT_00656fd0 = (int *)0x0;
  }
  DAT_00656fd4 = DAT_00656fd4 + -1;
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


