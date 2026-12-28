
/* ==== FUN_004bf950 @ 004bf950 ==== 
 * signature: undefined FUN_004bf950(void)
 * body: 004bf950-004bfa8e
 */

void __thiscall FUN_004bf950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_18;
  float local_14;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = (undefined4 *)FUN_00423d90(0x10);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    local_18[1] = 0;
    local_18[2] = 0xffffffff;
    *(undefined1 *)(local_18 + 3) = 0;
    *local_18 = &PTR_FUN_0061452c;
  }
  iVar6 = param_2;
  iVar4 = FUN_004bfd80(param_2);
  if (iVar4 == -1) {
    iVar1 = *(int *)(iVar6 + 0x6c);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar5 = 0;
    local_14 = 3.4028235e+38;
    iVar6 = param_2;
    if (*(short *)(iVar2 + 0xc) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(iVar2 + 8) + iVar5 * 4);
        FUN_0040e7d0(*(float *)(iVar1 + 0x1c) - *(float *)(iVar6 + 8),
                     *(float *)(iVar1 + 0x20) - *(float *)(iVar6 + 0xc),
                     *(float *)(iVar1 + 0x24) - *(float *)(iVar6 + 0x10));
        fVar3 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
        if ((iVar4 == -1) || (fVar3 < local_14)) {
          iVar4 = iVar5;
          local_14 = fVar3;
        }
        iVar5 = iVar5 + 1;
        iVar6 = param_2;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0xc));
    }
  }
  if (-1 < iVar4) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar4 * 4);
    FUN_004c2960(iVar6);
    FUN_004c27e0(&param_2);
    FUN_004aeff0();
    *(undefined1 *)(iVar1 + 0x1d) = 1;
    *(undefined1 *)(local_18 + 3) = 1;
  }
  local_18[2] = iVar4;
  FUN_0049fb40(iVar6,local_18);
  return;
}


