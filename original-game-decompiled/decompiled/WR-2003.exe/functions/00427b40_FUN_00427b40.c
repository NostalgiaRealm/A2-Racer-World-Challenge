
/* ==== FUN_00427b40 @ 00427b40 ==== 
 * signature: undefined FUN_00427b40(void)
 * body: 00427b40-00427c41
 */

void __thiscall FUN_00427b40(int param_1,int *param_2)

{
  int iVar1;
  
  param_2[5] = param_2[5] & 0xffcfffffU | 0xc0000;
  param_2[0x1d] = *(int *)(param_1 + 8);
  param_2[0x1e] = 0;
  if (param_2[0x1d] != 0) {
    *(int **)(param_2[0x1d] + 0x78) = param_2;
  }
  iVar1 = *(int *)(param_2[10] + 0x20);
  param_2[8] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 0xc) = param_2 + 6;
  }
  param_2[9] = 0;
  *(int **)(param_2[10] + 0x20) = param_2 + 6;
  iVar1 = *(int *)(param_2[0x11] + 0x20);
  param_2[0xf] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 0xc) = param_2 + 0xd;
  }
  param_2[0x10] = 0;
  *(int **)(param_2[0x11] + 0x20) = param_2 + 0xd;
  *(int **)(param_1 + 8) = param_2;
  FUN_0042fd40();
  if ((*(int *)(*(int *)(param_2[10] + 0x98) + 0x10) != 0) ||
     (*(int *)(*(int *)(param_2[0x11] + 0x98) + 0x10) != 0)) {
    if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 0xe)) {
      FUN_00429870();
    }
    *(int **)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4) = param_2;
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  }
  if ((param_2[5] & 0xc000U) == 0) {
    FUN_00428450((int)((*(uint *)(*(int *)(param_2[0x11] + 0x98) + 0x7c) |
                       *(uint *)(*(int *)(param_2[10] + 0x98) + 0x7c)) * 0x1000000) < 0x21000000,0);
    return;
  }
  (**(code **)(*param_2 + 0x18))(param_1);
  return;
}


