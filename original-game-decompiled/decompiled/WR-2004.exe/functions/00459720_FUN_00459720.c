
/* ==== FUN_00459720 @ 00459720 ==== 
 * signature: undefined FUN_00459720(void)
 * body: 00459720-0045975a
 */

void __fastcall FUN_00459720(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (iVar1 != 0) {
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    if (iVar1 != 0) {
      FUN_00479a20(iVar1,0xc);
    }
    iVar1 = param_1[1];
  }
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


