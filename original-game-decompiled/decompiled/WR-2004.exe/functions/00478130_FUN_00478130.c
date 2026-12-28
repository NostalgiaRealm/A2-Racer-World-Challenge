
/* ==== FUN_00478130 @ 00478130 ==== 
 * signature: undefined FUN_00478130(void)
 * body: 00478130-00478321
 */

int __thiscall FUN_00478130(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [64];
  uint local_4;
  
  local_4 = 0;
  FUN_00553aaf(local_44,&DAT_0062af4c,param_3);
  pcVar3 = param_2;
  uVar6 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  param_3 = ~uVar6 - 1;
  iVar10 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(param_1 + 4) + iVar10 * 4) + 6;
      iVar4 = FUN_00554700(iVar8,0x3d);
      iVar4 = FUN_0047a950(iVar8,iVar4 - iVar8,pcVar3,param_3,0);
      if (iVar4 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 4) + iVar10 * 4);
        goto LAB_004781ae;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar10 = 0;
LAB_004781ae:
  if (iVar10 == 0) {
    iVar10 = FUN_004799e0(4);
    if (iVar10 == 0) {
      iVar10 = 0;
      uVar6 = local_4;
    }
    else {
      FUN_00475d20(local_44);
      FUN_00475d20(pcVar3);
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20(&DAT_00631a58);
        FUN_00552acd(FUN_004790d0);
      }
      puVar12 = &param_2;
      puVar11 = local_4c;
      FUN_00475820(local_48,&DAT_006560b0);
      uVar5 = FUN_00475820(puVar11,puVar12);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      FUN_00475e70();
      uVar6 = 3;
    }
    if ((uVar6 & 2) != 0) {
      uVar6 = uVar6 & 0xfffffffd;
      FUN_00475e70();
    }
    if ((uVar6 & 1) != 0) {
      FUN_00475e70();
    }
    uVar6 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar6 + 1) {
      uVar7 = uVar6;
      if (uVar6 < 2) {
        uVar7 = 1;
      }
      local_50 = uVar6 + uVar7;
      if ((uint)DAT_00631b00 < uVar6 + uVar7) {
        local_50 = (uint)DAT_00631b00;
      }
      uVar5 = FUN_0048be90(&local_50);
      FUN_004796b0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar5);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(undefined2 *)(param_1 + 10) = (undefined2)local_50;
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar10;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    return iVar10;
  }
  return iVar10;
}


