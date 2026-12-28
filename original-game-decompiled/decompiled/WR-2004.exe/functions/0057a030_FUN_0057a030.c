
/* ==== FUN_0057a030 @ 0057a030 ==== 
 * signature: undefined FUN_0057a030(void)
 * body: 0057a030-0057a069
 */

undefined4 __fastcall FUN_0057a030(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x74))(&local_4);
  iVar1 = *piVar3;
  if ((unaff_ESI != (undefined4 *)0x0) &&
     (iVar2 = unaff_ESI[1], unaff_ESI[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*unaff_ESI)(1);
  }
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x38);
  }
  return 0;
}


