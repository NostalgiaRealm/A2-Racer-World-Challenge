
/* ==== FUN_0041e410 @ 0041e410 ==== 
 * signature: undefined FUN_0041e410(void)
 * body: 0041e410-0041e462
 */

int * __thiscall FUN_0041e410(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  iVar1 = 0;
  do {
    if (1 << ((byte)iVar1 & 0x1f) == param_2) break;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  iVar1 = FUN_004235f0(4,param_2);
  param_1[3] = iVar1;
  iVar1 = FUN_004235f0(4,*param_1 << 1);
  param_1[1] = iVar1;
  param_1[2] = iVar1 + *param_1 * 4;
  param_1[4] = 0;
  return param_1;
}


