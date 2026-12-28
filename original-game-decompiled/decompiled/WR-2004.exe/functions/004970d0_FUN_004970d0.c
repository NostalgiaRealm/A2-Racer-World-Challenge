
/* ==== FUN_004970d0 @ 004970d0 ==== 
 * signature: undefined FUN_004970d0(void)
 * body: 004970d0-004971fe
 */

undefined4 * __thiscall
FUN_004970d0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004012e0();
    FUN_00475d20(&DAT_00654ebc);
    puVar2[3] = 0xffffffff;
    *puVar2 = &PTR_FUN_0060c084;
    FUN_004bdac0();
    *puVar2 = &PTR_FUN_0060c078;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_4 = puVar2;
  FUN_00475eb0(param_4);
  local_4[3] = param_3;
  uVar3 = (uint)*(ushort *)(param_1 + 6);
  if ((uint)*(ushort *)((int)param_1 + 0x1a) < uVar3 + 1) {
    uVar5 = uVar3;
    if (uVar3 < 2) {
      uVar5 = 1;
    }
    param_4 = uVar3 + uVar5;
    if ((uint)DAT_00631b00 < uVar3 + uVar5) {
      param_4 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0048be90(&param_4);
    FUN_0049a480(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4,uVar4);
    FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
    param_1[5] = uVar4;
    *(undefined2 *)((int)param_1 + 0x1a) = (undefined2)param_4;
  }
  if (param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4 != 0) {
    FUN_004bf620(&local_4);
  }
  *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  *param_2 = local_4;
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  return param_2;
}


