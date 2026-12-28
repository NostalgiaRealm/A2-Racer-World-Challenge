
/* ==== FUN_0049734c @ 0049734c ==== 
 * signature: undefined FUN_0049734c(void)
 * body: 0049734c-004973e1
 */

void __fastcall FUN_0049734c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  FUN_00436140(param_2);
  *(undefined4 *)(unaff_ESI + 0x44) = in_stack_00000018;
  *(undefined4 *)(unaff_ESI + 0x4c) = in_stack_00000020;
  *(undefined4 *)(unaff_ESI + 0x48) = in_stack_0000001c;
  iVar4 = *(int *)(unaff_ESI + 8) * 0x8c;
  if (*(float *)(*(int *)(*(int *)(unaff_ESI + 4) + 0xc4) + 0x90 + iVar4) <= 1e-10) {
    *(undefined1 *)(unaff_ESI + 0x5c) = 0;
  }
  else {
    *(undefined1 *)(unaff_ESI + 0x5c) = 1;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(unaff_ESI + 4) + 0xc4) + 0x98 + iVar4);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *(undefined4 *)(unaff_ESI + 0x50) = *puVar1;
  *(undefined4 *)(unaff_ESI + 0x54) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x58) = uVar3;
  return;
}


