
/* ==== FUN_00500300 @ 00500300 ==== 
 * signature: undefined FUN_00500300(void)
 * body: 00500300-0050032f
 */

void FUN_00500300(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00479a60(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00500050(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


