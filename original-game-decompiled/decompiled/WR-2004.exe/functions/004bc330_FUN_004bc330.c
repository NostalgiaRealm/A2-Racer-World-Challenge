
/* ==== FUN_004bc330 @ 004bc330 ==== 
 * signature: undefined FUN_004bc330(void)
 * body: 004bc330-004bc47a
 */

void __thiscall FUN_004bc330(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_1c;
  float local_18;
  float local_c;
  float local_8;
  float local_4;
  
  local_1c = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    *(undefined1 *)(local_1c + 3) = 0;
    *local_1c = &PTR_FUN_00608538;
  }
  iVar6 = param_2;
  iVar3 = FUN_004bc730(param_2);
  if (iVar3 == -1) {
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0xc);
    iVar1 = *(int *)(iVar6 + 0x6c);
    iVar3 = -1;
    iVar7 = 0;
    local_18 = 3.4028235e+38;
    if (uVar4 != 0) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      do {
        iVar6 = *piVar5;
        FUN_004fa7b0(*(float *)(iVar1 + 0x1c) - *(float *)(iVar6 + 8),
                     *(float *)(iVar1 + 0x20) - *(float *)(iVar6 + 0xc),
                     *(float *)(iVar1 + 0x24) - *(float *)(iVar6 + 0x10));
        fVar2 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
        if ((iVar3 == -1) || (fVar2 < local_18)) {
          iVar3 = iVar7;
          local_18 = fVar2;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = param_2;
      } while (iVar7 < (int)uVar4);
    }
  }
  if (-1 < iVar3) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar3 * 4);
    FUN_004befc0(iVar6);
    FUN_004ac8e0(&param_2);
    FUN_00474550();
    *(undefined1 *)(iVar1 + 0x1d) = 1;
    *(undefined1 *)(local_1c + 3) = 1;
  }
  local_1c[2] = iVar3;
  FUN_0049d480(iVar6,local_1c);
  return;
}


