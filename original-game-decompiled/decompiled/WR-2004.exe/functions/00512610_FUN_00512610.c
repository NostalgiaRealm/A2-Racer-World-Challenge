
/* ==== FUN_00512610 @ 00512610 ==== 
 * signature: undefined FUN_00512610(void)
 * body: 00512610-0051263c
 */

void __fastcall FUN_00512610(int param_1)

{
  int *piVar1;
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
    piVar1 = (int *)FUN_00403760();
    (**(code **)(*piVar1 + 0x30))();
    return;
  }
  piVar1 = (int *)FUN_00403760();
  (**(code **)(*piVar1 + 0x30))();
  return;
}


