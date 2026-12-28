
/* ==== FUN_005613d0 @ 005613d0 ==== 
 * signature: undefined FUN_005613d0(void)
 * body: 005613d0-00561414
 */

void FUN_005613d0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00666854 = DAT_00666854 + 1, DAT_00666854 == 0x20)) {
    FUN_005612b7(0x10);
  }
  return;
}


