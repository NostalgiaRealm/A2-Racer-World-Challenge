
/* ==== FUN_00583c40 @ 00583c40 ==== 
 * signature: undefined FUN_00583c40(void)
 * body: 00583c40-00583cbf
 */

undefined4 __thiscall
FUN_00583c40(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_retaddr;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(param_2,0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
    *unaff_retaddr = *(undefined4 *)puVar2[0xc];
    *param_2 = *(undefined4 *)puVar2[0xd];
    *param_3 = puVar2[2];
    param_3[1] = puVar2[3];
    param_3[2] = puVar2[4];
    param_3[3] = puVar2[5];
    param_3[4] = puVar2[6];
    param_3[5] = puVar2[7];
    param_3[6] = puVar2[8];
    param_3[7] = puVar2[9];
    *(bool *)param_4 = 1 < (uint)puVar2[0xf];
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
    return 1;
  }
  return 0;
}


