
/* ==== FUN_0046f3d0 @ 0046f3d0 ==== 
 * signature: undefined FUN_0046f3d0(void)
 * body: 0046f3d0-0046f419
 */

void __fastcall FUN_0046f3d0(int *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  int *piVar2;
  int iVar3;
  undefined4 uStack_4;
  
  iVar3 = (int)&uStack_4 + 3;
  uStack_4 = (uint)param_1 & 0xffffff;
  piVar2 = param_1;
  FUN_00477f50(s_Properties_0063e064);
  uVar1 = FUN_0046f060(&stack0x00000004,piVar2,iVar3);
  (**(code **)(*param_1 + 0x48))(uVar1);
  if (((char)((uint)unaff_ESI >> 0x18) != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return;
}


