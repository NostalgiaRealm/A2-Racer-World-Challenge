
/* ==== FUN_0049a770 @ 0049a770 ==== 
 * signature: undefined FUN_0049a770(void)
 * body: 0049a770-0049a7d1
 */

void __fastcall FUN_0049a770(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
  }
  if ((DAT_00665518 != (int *)0x0) && (DAT_0066551c == 1)) {
    (**(code **)(*DAT_00665518 + 8))(DAT_00665518);
    DAT_00665518 = (int *)0x0;
  }
  DAT_0066551c = DAT_0066551c + -1;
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


