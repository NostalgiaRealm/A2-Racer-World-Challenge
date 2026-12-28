
/* ==== FUN_00424060 @ 00424060 ==== 
 * signature: undefined FUN_00424060(void)
 * body: 00424060-004240b6
 */

void FUN_00424060(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_005595d0();
  puVar1 = (undefined4 *)register0x00000010;
  for (iVar2 = 0xfa; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_005595ff();
  FUN_0055957d();
  OutputDebugStringA(&stack0x00000000);
  return;
}


