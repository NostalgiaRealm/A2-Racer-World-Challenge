
/* ==== FUN_005a3ab0 @ 005a3ab0 ==== 
 * signature: undefined FUN_005a3ab0(void)
 * body: 005a3ab0-005a3c83
 */

void __thiscall FUN_005a3ab0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*(uint *)(param_1 + 0x48) < (uint)*(ushort *)(param_1 + 10)) {
    *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(param_1 + 10);
    FUN_00423dd0(*(undefined4 *)(param_1 + 0x4c));
    iVar2 = FUN_00423d90(*(int *)(param_1 + 0x48) * 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x4c) = iVar2;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 10) << 2;
  if (*(uint *)(param_1 + 0x40) < uVar3) {
    *(uint *)(param_1 + 0x40) = uVar3;
    FUN_00423dd0(*(undefined4 *)(param_1 + 0x44));
    uVar4 = FUN_00423d90(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x44) = uVar4;
  }
  pcVar7 = *(char **)(param_1 + 0x4c);
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 8:
    pcVar6 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar6,*(undefined2 *)(param_1 + 10));
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        cVar1 = *pcVar6;
        pcVar7[2] = cVar1;
        pcVar7[1] = cVar1;
        *pcVar7 = cVar1;
        pcVar7[3] = -1;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0xf:
  case 0x10:
    pbVar5 = *(byte **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pbVar5,(uint)*(ushort *)(param_1 + 10) << 1);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        *pcVar7 = (pbVar5[1] & 0xfc) << 1;
        pcVar7[1] = pbVar5[1] * '@' + (*pbVar5 >> 2 & 0x38);
        pcVar7[2] = *pbVar5 << 3;
        pcVar7[3] = -1;
        pcVar7 = pcVar7 + 4;
        pbVar5 = pbVar5 + 2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0x18:
    pcVar6 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar6,(uint)*(ushort *)(param_1 + 10) * 3);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        pcVar7[2] = *pcVar6;
        pcVar7[1] = pcVar6[1];
        *pcVar7 = pcVar6[2];
        pcVar7[3] = -1;
        pcVar6 = pcVar6 + 3;
        pcVar7 = pcVar7 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0x20:
    pcVar6 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar6,(uint)*(ushort *)(param_1 + 10) << 2);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        pcVar7[2] = *pcVar6;
        pcVar7[1] = pcVar6[1];
        *pcVar7 = pcVar6[2];
        pcVar7[3] = pcVar6[3];
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
    }
  }
  return;
}


