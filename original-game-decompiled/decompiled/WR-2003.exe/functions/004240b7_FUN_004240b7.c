
/* ==== FUN_004240b7 @ 004240b7 ==== 
 * signature: undefined FUN_004240b7(void)
 * body: 004240b7-004240bf
 */

void __fastcall FUN_004240b7(int param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  char unaff_BH;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined4 uStack00000004;
  undefined1 *puStack00000008;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  puStack00000008 = &stack0x0000000c;
  *(char *)(in_EAX + 9999) = *(char *)(in_EAX + 9999) + unaff_BH;
  uStack00000004 = 0x42406a;
  FUN_005595d0();
  puVar1 = &stack0x00000008;
  for (iVar2 = 0xfa; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_005595ff();
  FUN_0055957d();
  OutputDebugStringA((LPCSTR)&stack0x00000008);
  return;
}


