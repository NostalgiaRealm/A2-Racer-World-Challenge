
/* ==== FUN_004238b0 @ 004238b0 ==== 
 * signature: undefined FUN_004238b0(void)
 * body: 004238b0-00423906
 */

void FUN_004238b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00553a80();
  puVar1 = (undefined4 *)register0x00000010;
  for (iVar2 = 0xfa; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_00553aaf();
  FUN_00553a2d();
  OutputDebugStringA(&stack0x00000000);
  return;
}


