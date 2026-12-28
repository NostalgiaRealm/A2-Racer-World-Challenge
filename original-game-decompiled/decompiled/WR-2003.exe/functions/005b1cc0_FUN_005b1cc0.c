
/* ==== FUN_005b1cc0 @ 005b1cc0 ==== 
 * signature: undefined FUN_005b1cc0(void)
 * body: 005b1cc0-005b1d6f
 */

void __thiscall
FUN_005b1cc0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int *unaff_retaddr;
  undefined1 auStack_c [4];
  int *piStack_8;
  int *piStack_4;
  
  if (param_1[0x3d] != 0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb0))();
    (**(code **)(*piVar1 + 0x40))(param_2);
    *piStack_8 = param_1[0x3d] + ((uint)auStack_c & 0xffff) * 0xc;
    *piStack_4 = param_1[0x3d] + ((uint)&piStack_8 & 0xffff) * 0xc;
    *unaff_retaddr = param_1[0x3d] + ((uint)&piStack_4 & 0xffff) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


