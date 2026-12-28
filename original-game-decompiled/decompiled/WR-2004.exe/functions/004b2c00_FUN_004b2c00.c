
/* ==== FUN_004b2c00 @ 004b2c00 ==== 
 * signature: undefined FUN_004b2c00(void)
 * body: 004b2c00-004b2cdd
 */

undefined4 __thiscall FUN_004b2c00(int *param_1,char param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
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
  uVar4 = (uint)*(ushort *)(iVar2 + 0x40);
  fVar1 = 1.0;
  if (uVar4 != 0) {
    piVar3 = *(int **)(iVar2 + 0x3c);
    do {
      fVar1 = fVar1 * *(float *)(*piVar3 + 0x10);
      piVar3 = piVar3 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*param_1 + 0xc))
            (fVar1 * *(float *)(iVar2 + 0x10) * (float)param_1[3] * (float)param_1[2] *
             *(float *)(param_1[0x11] + 0x38));
  (**(code **)(*param_1 + 0x1c))(param_1[6]);
  uVar4 = (uint)*(ushort *)(param_1[0x14] + 0x40);
  fVar1 = 1.0;
  if (uVar4 != 0) {
    piVar3 = *(int **)(param_1[0x14] + 0x3c);
    do {
      fVar1 = fVar1 * *(float *)(*piVar3 + 0xc);
      piVar3 = piVar3 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*param_1 + 0x10))(fVar1 * (float)param_1[4] * *(float *)(param_1[0x11] + 0x3c));
  _AIL_start_stream_4(param_1[0x18]);
  return 1;
}


