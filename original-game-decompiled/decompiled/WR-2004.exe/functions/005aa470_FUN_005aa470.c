
/* ==== FUN_005aa470 @ 005aa470 ==== 
 * signature: undefined FUN_005aa470(void)
 * body: 005aa470-005aa513
 */

void __thiscall
FUN_005aa470(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int *unaff_retaddr;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1[0x3d] != 0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb0))();
    puVar3 = &uStack_4;
    uVar2 = (int)&uStack_8 + 2;
    (**(code **)(*piVar1 + 0x40))(param_2,uVar2,puVar3,(int)&uStack_4 + 2);
    *uStack_8 = param_1[0x3d] + (uVar2 >> 0x10) * 0xc;
    *uStack_4 = param_1[0x3d] + ((uint)puVar3 & 0xffff) * 0xc;
    *unaff_retaddr = param_1[0x3d] + ((uint)puVar3 >> 0x10) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


