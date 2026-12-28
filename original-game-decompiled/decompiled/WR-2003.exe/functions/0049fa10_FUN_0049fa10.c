
/* ==== FUN_0049fa10 @ 0049fa10 ==== 
 * signature: undefined FUN_0049fa10(void)
 * body: 0049fa10-0049fa5b
 */

void __thiscall FUN_0049fa10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  param_1[4] = 1;
  uVar2 = param_3;
  FUN_0050fda0(&param_2);
  (**(code **)(iVar1 + 0x1c))(param_1,uVar2);
  if (((unaff_ESI != (undefined4 *)0x0) &&
      (iVar1 = unaff_ESI[1], unaff_ESI[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (unaff_ESI != (undefined4 *)0x0)) {
    (**(code **)*unaff_ESI)(1);
  }
  return;
}


