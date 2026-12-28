
/* ==== FUN_004a89e0 @ 004a89e0 ==== 
 * signature: undefined FUN_004a89e0(void)
 * body: 004a89e0-004a8a25
 */

bool FUN_004a89e0(int param_1)

{
  BOOL BVar1;
  
  FUN_00478090(param_1);
  FUN_0055a937(param_1 + 6,0x80);
  BVar1 = DeleteFileA((LPCSTR)(param_1 + 6));
  FUN_004780a0();
  return BVar1 != 0;
}


