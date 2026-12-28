
/* ==== FUN_00439c90 @ 00439c90 ==== 
 * signature: undefined __register FUN_00439c90(undefined4 * param_1)
 * body: 00439c90-00439cc6
 */

void FUN_00439c90(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    BVar2 = IsWindow((HWND)param_1[1]);
    if (BVar2 != 0) {
      EnableWindow((HWND)param_1[1],-1);
    }
    puVar1 = (undefined4 *)*param_1;
    FUN_004026d0((int)param_1);
    param_1 = puVar1;
  }
  return;
}


