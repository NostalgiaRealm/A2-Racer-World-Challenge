
/* ==== FUN_00429370 @ 00429370 ==== 
 * signature: undefined FUN_00429370(void)
 * body: 00429370-0042949d
 */

void __thiscall FUN_00429370(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_c;
  
  do {
    iVar6 = 0;
    local_c = 0;
    bVar3 = false;
    puVar4 = (uint *)thunk_FUN_00479a60(0x24);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      FUN_00437570(puVar4 + 5,2);
      FUN_0042c430(0);
      *puVar4 = *puVar4 & 0xfffffcff;
      *(undefined1 *)puVar4 = 8;
      *puVar4 = *puVar4 & 0xffffc3ff;
    }
    *(undefined1 *)puVar4 = 1;
    iVar7 = *(int *)(*(int *)(param_2 + 0xc) + 8);
    uVar1 = *(uint *)(iVar7 + 0x14);
    puVar4[2] = uVar1;
    if (uVar1 != 0) {
      *(uint **)(uVar1 + 4) = puVar4;
    }
    puVar4[1] = 0;
    iVar5 = 0;
    *(uint **)(iVar7 + 0x14) = puVar4;
    iVar7 = iVar6;
    if (*(short *)(param_1 + 0xe) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x10) + iVar5 * 4);
        iVar6 = FUN_0043e7f0();
        if (iVar6 == param_2) {
          iVar6 = iVar5;
          if (iVar5 < (int)(*(ushort *)(param_1 + 0xe) - 1)) {
            do {
              *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 4) =
                   *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + iVar6 * 4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)(*(ushort *)(param_1 + 0xe) - 1));
          }
          *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
          iVar5 = iVar5 + -1;
          if ((ushort)puVar4[3] <= *(ushort *)((int)puVar4 + 0xe)) {
            FUN_00428ee0();
          }
          *(int *)(puVar4[4] + (uint)*(ushort *)((int)puVar4 + 0xe) * 4) = iVar2;
          *(short *)((int)puVar4 + 0xe) = *(short *)((int)puVar4 + 0xe) + 1;
          *(uint **)(iVar2 + 0x178) = puVar4;
          iVar6 = local_c;
          iVar2 = local_c;
        }
        else {
          iVar2 = iVar6;
          if ((iVar7 != 0) && (bVar8 = iVar6 != iVar7, iVar6 = iVar7, iVar2 = local_c, bVar8)) {
            bVar3 = true;
          }
        }
        local_c = iVar2;
        iVar5 = iVar5 + 1;
        iVar7 = iVar6;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xe));
    }
    FUN_00429160();
    param_2 = iVar6;
  } while (bVar3);
  return;
}


