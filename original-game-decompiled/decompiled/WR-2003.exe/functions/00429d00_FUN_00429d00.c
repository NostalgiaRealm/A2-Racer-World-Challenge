
/* ==== FUN_00429d00 @ 00429d00 ==== 
 * signature: undefined FUN_00429d00(void)
 * body: 00429d00-00429e4f
 */

void __thiscall FUN_00429d00(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int local_c;
  
  while( true ) {
    iVar7 = 0;
    local_c = 0;
    bVar2 = false;
    puVar3 = (uint *)FUN_00423d90(0x24);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      FUN_0042b4f0(puVar3 + 5,2);
      FUN_004267b0(0);
      *puVar3 = *puVar3 & 0xffffc008 | 8;
    }
    uVar4 = *puVar3 & 0xffffff01 | 1;
    *puVar3 = uVar4;
    iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 8);
    if ((int)(uVar4 * 0x1000000) < 0x8000000) {
      puVar6 = (uint *)(iVar1 + 0x14);
    }
    else {
      puVar6 = (uint *)(iVar1 + 0x1a4);
    }
    uVar4 = *puVar6;
    puVar3[2] = uVar4;
    if (uVar4 != 0) {
      *(uint **)(uVar4 + 4) = puVar3;
    }
    puVar3[1] = 0;
    *puVar6 = (uint)puVar3;
    if (*(short *)(param_1 + 0xe) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
        iVar5 = FUN_0043fc30();
        if (iVar5 == param_2) {
          iVar5 = iVar7;
          if (iVar7 < (int)(*(ushort *)(param_1 + 0xe) - 1)) {
            do {
              *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar5 * 4) =
                   *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(*(ushort *)(param_1 + 0xe) - 1));
          }
          *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
          iVar7 = iVar7 + -1;
          if ((ushort)puVar3[3] <= *(ushort *)((int)puVar3 + 0xe)) {
            FUN_00429870();
          }
          *(int *)(puVar3[4] + (uint)*(ushort *)((int)puVar3 + 0xe) * 4) = iVar1;
          *(short *)((int)puVar3 + 0xe) = *(short *)((int)puVar3 + 0xe) + 1;
          *(uint **)(iVar1 + 0x178) = puVar3;
          iVar1 = local_c;
        }
        else {
          iVar1 = iVar5;
          if ((local_c != 0) && (iVar1 = local_c, iVar5 != local_c)) {
            bVar2 = true;
          }
        }
        local_c = iVar1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xe));
    }
    FUN_00429ad0();
    if (!bVar2) break;
    param_2 = local_c;
  }
  return;
}


