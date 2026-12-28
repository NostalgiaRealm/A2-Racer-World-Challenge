
/* ==== FUN_00549470 @ 00549470 ==== 
 * signature: undefined FUN_00549470(void)
 * body: 00549470-005494ce
 */

void __fastcall FUN_00549470(int *param_1)

{
  char cVar1;
  undefined4 unaff_retaddr;
  
  FUN_004d1ab0(0);
  cVar1 = (**(code **)(*param_1 + 0xa4))(unaff_retaddr);
  if ((cVar1 == '\0') && ((char)param_1[0x66] == '\0')) {
    FUN_004d3a00(unaff_retaddr,0);
    (**(code **)(*param_1 + 0x88))(unaff_retaddr);
    return;
  }
  FUN_00549590();
  (**(code **)(*param_1 + 0x88))(unaff_retaddr);
  return;
}


