
/* ==== FUN_004b2740 @ 004b2740 ==== 
 * signature: undefined FUN_004b2740(void)
 * body: 004b2740-004b2849
 */

void __thiscall FUN_004b2740(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    _AIL_set_3D_position_16
              (*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(iVar2 + 0x30),
               *(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x34));
    _AIL_set_3D_velocity_vector_16
              (*(undefined4 *)(param_1 + 0x90),*(float *)(iVar2 + 0x24) * 0.001,
               *(float *)(iVar2 + 0x2c) * 0.001,*(float *)(iVar2 + 0x28) * 0.001);
    _AIL_set_3D_orientation_28
              (*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(iVar2 + 4),
               *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x10),
               *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x20),
               *(undefined4 *)(iVar2 + 0x14));
    return;
  }
  iVar2 = 0;
  if (*(short *)(param_1 + 0x5c) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x58) + iVar2 * 4);
      if (piVar1[0x10] != 0) {
        (**(code **)(*piVar1 + 0x20))(piVar1 + 8);
        piVar1 = *(int **)(*(int *)(param_1 + 0x58) + iVar2 * 4);
        (**(code **)(*piVar1 + 0x24))(piVar1 + 0xc);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x5c));
  }
  return;
}


