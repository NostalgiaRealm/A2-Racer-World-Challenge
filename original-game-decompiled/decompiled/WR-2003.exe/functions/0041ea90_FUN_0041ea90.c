
/* ==== FUN_0041ea90 @ 0041ea90 ==== 
 * signature: undefined FUN_0041ea90(void)
 * body: 0041ea90-0041eadd
 */

int * __thiscall FUN_0041ea90(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  iVar1 = 0;
  do {
    if (1 << ((byte)iVar1 & 0x1f) == param_2) break;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  iVar1 = FUN_00423da0(4,param_2);
  param_1[3] = iVar1;
  iVar1 = FUN_00423da0(4,*param_1 << 1);
  param_1[1] = iVar1;
  param_1[2] = iVar1 + *param_1 * 4;
  param_1[4] = 0;
  return param_1;
}


