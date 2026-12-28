
/* ==== FUN_0046d560 @ 0046d560 ==== 
 * signature: undefined FUN_0046d560(void)
 * body: 0046d560-0046d5a9
 */

void __fastcall FUN_0046d560(int *param_1)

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
  FUN_00475d20(s_Properties_0062fe84);
  uVar1 = FUN_0046d370(&stack0x00000004,piVar2,iVar3);
  (**(code **)(*param_1 + 0x48))(uVar1);
  if (((char)((uint)unaff_ESI >> 0x18) != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return;
}


