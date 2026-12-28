
/* ==== FUN_00477630 @ 00477630 ==== 
 * signature: undefined FUN_00477630(void)
 * body: 00477630-0047763e;00477640-0047766a
 */

undefined4 __fastcall FUN_00477630(int *param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0x7fffffff;
  iVar1 = FUN_0055a201(*param_1 + 6,&DAT_00638f4c,&local_4);
  if ((iVar1 == 1) && (local_4 != 0x7fffffff)) {
    return 1;
  }
  return 0;
}


