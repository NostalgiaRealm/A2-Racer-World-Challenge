
/* ==== FUN_004b5c80 @ 004b5c80 ==== 
 * signature: undefined FUN_004b5c80(void)
 * body: 004b5c80-004b5d61
 */

undefined4 __thiscall FUN_004b5c80(int *param_1,char param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1[0x18] == 0) {
    iVar2 = _AIL_open_stream_12(*(undefined4 *)(param_1[0x11] + 0x6c),
                                *(int *)(param_1[0x14] + 0x18) + 6,0);
    param_1[0x18] = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  _AIL_set_stream_loop_count_8(param_1[0x18],param_2 == '\0');
  iVar2 = param_1[0x14];
  fVar1 = 1.0;
  uVar3 = (uint)*(ushort *)(iVar2 + 0x40);
  if (uVar3 != 0) {
    piVar4 = *(int **)(iVar2 + 0x3c);
    do {
      fVar1 = fVar1 * *(float *)(*piVar4 + 0x10);
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  (**(code **)(*param_1 + 0xc))
            (fVar1 * *(float *)(iVar2 + 0x10) * (float)param_1[3] * (float)param_1[2] *
             *(float *)(param_1[0x11] + 0x38));
  (**(code **)(*param_1 + 0x1c))(param_1[6]);
  fVar1 = 1.0;
  uVar3 = (uint)*(ushort *)(param_1[0x14] + 0x40);
  if (uVar3 != 0) {
    piVar4 = *(int **)(param_1[0x14] + 0x3c);
    do {
      fVar1 = fVar1 * *(float *)(*piVar4 + 0xc);
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  (**(code **)(*param_1 + 0x10))(fVar1 * (float)param_1[4] * *(float *)(param_1[0x11] + 0x3c));
  _AIL_start_stream_4(param_1[0x18]);
  return 1;
}


