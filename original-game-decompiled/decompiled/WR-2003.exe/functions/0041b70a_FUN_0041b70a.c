
/* ==== FUN_0041b70a @ 0041b70a ==== 
 * signature: undefined FUN_0041b70a(void)
 * body: 0041b70a-0041b738
 */

void __fastcall FUN_0041b70a(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  *unaff_EDI = unaff_ESI;
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*unaff_ESI)(1);
  }
  return;
}


