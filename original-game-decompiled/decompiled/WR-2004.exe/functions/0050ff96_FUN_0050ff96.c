
/* ==== FUN_0050ff96 @ 0050ff96 ==== 
 * signature: undefined FUN_0050ff96(void)
 * body: 0050ff96-0050ff97
 */

/* WARNING: Instruction at (ram,0x0050ff9d) overlaps instruction at (ram,0x0050ff9c)
    */

void __fastcall FUN_0050ff96(undefined4 param_1,undefined2 param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar4;
  char extraout_DL;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
  char in_SF;
  char in_OF;
  
  out(*unaff_ESI,param_2);
  puVar1 = (undefined4 *)(*(code *)*in_EAX)();
  if (in_OF == in_SF) {
    *(char *)(extraout_ECX + -0x6effaf01) =
         *(char *)(extraout_ECX + -0x6effaf01) + (char)extraout_ECX;
    pcVar3 = (char *)(*(code *)*puVar1)(puVar1);
    *pcVar3 = *pcVar3 + (char)pcVar3;
    iVar4 = extraout_ECX_01;
  }
  else {
    iVar2 = (*(code *)*puVar1)();
    *(char *)(extraout_ECX_00 + 0x50ff) = *(char *)(extraout_ECX_00 + 0x50ff) + extraout_DL;
    *(char *)unaff_EBX = (char)*unaff_EBX + (char)iVar2;
    *unaff_EBX = *unaff_EBX + iVar2;
    iVar4 = *unaff_EBX;
    *unaff_EBX = *unaff_EBX + iVar2 + iVar4;
    *unaff_EBX = *unaff_EBX + iVar2 + iVar4 + *unaff_EBX + *unaff_EBX + *unaff_EBX;
    iVar4 = extraout_ECX_00;
  }
  FUN_004d0380(*(undefined4 *)(iVar4 + 0x124));
  return;
}


