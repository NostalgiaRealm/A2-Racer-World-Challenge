
/* ==== FUN_004bcac0 @ 004bcac0 ==== 
 * signature: undefined FUN_004bcac0(void)
 * body: 004bcac0-004bcb2f
 */

undefined4 * __thiscall FUN_004bcac0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0060cddc;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


