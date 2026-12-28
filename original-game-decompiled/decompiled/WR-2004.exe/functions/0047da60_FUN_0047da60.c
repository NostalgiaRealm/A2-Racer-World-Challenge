
/* ==== FUN_0047da60 @ 0047da60 ==== 
 * signature: undefined FUN_0047da60(void)
 * body: 0047da60-0047da98
 */

void __fastcall FUN_0047da60(int *param_1)

{
  int iVar1;
  
  thunk_FUN_00554974(param_1[2]);
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_00403770();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  thunk_FUN_00554974(param_1[1]);
  return;
}


