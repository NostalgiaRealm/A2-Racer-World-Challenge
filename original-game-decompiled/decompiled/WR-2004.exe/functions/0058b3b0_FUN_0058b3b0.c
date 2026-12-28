
/* ==== FUN_0058b3b0 @ 0058b3b0 ==== 
 * signature: undefined FUN_0058b3b0(void)
 * body: 0058b3b0-0058b3fd
 */

undefined4 __thiscall FUN_0058b3b0(float *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar2 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar2,s___g__g__g____g_00643d44,(double)*param_1,(double)param_1[1],
               (double)param_1[2],(double)param_1[3]);
  return uVar2;
}


