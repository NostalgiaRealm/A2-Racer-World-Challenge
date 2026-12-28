
/* ==== FUN_004775c0 @ 004775c0 ==== 
 * signature: undefined FUN_004775c0(void)
 * body: 004775c0-00477601
 */

undefined4 __fastcall FUN_004775c0(int *param_1)

{
  int iVar1;
  float local_4;
  
  local_4 = 3.4028235e+38;
  iVar1 = FUN_0055a201(*param_1 + 6,&DAT_0063fc58,&local_4);
  if ((iVar1 == 1) && (local_4 != 3.4028235e+38)) {
    return 1;
  }
  return 0;
}


