
/* ==== FUN_00423630 @ 00423630 ==== 
 * signature: undefined FUN_00423630(void)
 * body: 00423630-0042365a
 */

void FUN_00423630(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00479a60(param_1 + 8 + param_2);
  *puVar1 = 0x65981234;
  *(undefined4 **)(((int)puVar1 + param_2 + 7 & -param_2) - 4) = puVar1;
  return;
}


