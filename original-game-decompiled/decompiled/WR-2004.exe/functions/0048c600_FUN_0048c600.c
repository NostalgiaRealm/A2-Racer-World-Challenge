
/* ==== FUN_0048c600 @ 0048c600 ==== 
 * signature: undefined FUN_0048c600(void)
 * body: 0048c600-0048c7ac
 */

int * __thiscall FUN_0048c600(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  int local_4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x17) = 0;
  *(undefined4 *)((int)param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x1d) = 0;
  *(undefined2 *)((int)param_1 + 0x1f) = 0;
  *(undefined4 *)((int)param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x27) = 0;
  param_1[2] = *(int *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x98) + 0x20);
  local_4 = 0;
  if (0 < param_1[1]) {
    param_2 = 0xd8;
    do {
      fVar6 = (float10)(**(code **)(**(int **)(param_2 + *param_1) + 0x18))();
      param_1[2] = (int)(float)fVar6;
      uVar2 = (uint)*(ushort *)((int)param_1 + 0x25);
      if ((uint)*(ushort *)((int)param_1 + 0x27) < uVar2 + 1) {
        uVar5 = uVar2;
        if (uVar2 < 2) {
          uVar5 = 1;
        }
        param_3 = uVar2 + uVar5;
        if ((uint)DAT_00631b00 < uVar2 + uVar5) {
          param_3 = (uint)DAT_00631b00;
        }
        uVar3 = FUN_0048be90(&param_3);
        FUN_004796b0(*(int *)((int)param_1 + 0x21),
                     *(int *)((int)param_1 + 0x21) + (uint)*(ushort *)((int)param_1 + 0x25) * 4,
                     uVar3);
        FUN_00479a20(*(undefined4 *)((int)param_1 + 0x21),
                     (uint)*(ushort *)((int)param_1 + 0x27) << 2);
        *(undefined4 *)((int)param_1 + 0x21) = uVar3;
        *(undefined2 *)((int)param_1 + 0x27) = (undefined2)param_3;
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)param_1 + 0x21) + (uint)*(ushort *)((int)param_1 + 0x25) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)param_1 + 0x25) = *(short *)((int)param_1 + 0x25) + 1;
      uVar2 = (uint)*(ushort *)((int)param_1 + 0x15);
      if ((uint)*(ushort *)((int)param_1 + 0x17) < uVar2 + 1) {
        uVar5 = uVar2;
        if (uVar2 < 2) {
          uVar5 = 1;
        }
        uVar4 = uVar2 + uVar5;
        if ((uint)DAT_00631b00 < uVar2 + uVar5) {
          uVar4 = (uint)DAT_00631b00;
        }
        FUN_0048bc30(uVar4);
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)param_1 + 0x11) + (uint)*(ushort *)((int)param_1 + 0x15) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)param_1 + 0x15) = *(short *)((int)param_1 + 0x15) + 1;
      uVar2 = *(ushort *)((int)param_1 + 0x1d) + 1;
      if (*(ushort *)((int)param_1 + 0x1f) < uVar2) {
        uVar3 = FUN_004bf5f0(uVar2);
        FUN_0048bc30(uVar3);
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)param_1 + 0x19) + (uint)*(ushort *)((int)param_1 + 0x1d) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)param_1 + 0x1d) = *(short *)((int)param_1 + 0x1d) + 1;
      local_4 = local_4 + 1;
      param_2 = param_2 + 4;
    } while (local_4 < param_1[1]);
  }
  param_1[2] = (int)((float)param_1[2] * 10.0);
  return param_1;
}


