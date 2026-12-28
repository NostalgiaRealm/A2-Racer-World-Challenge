
/* ==== FUN_0059c9a0 @ 0059c9a0 ==== 
 * signature: undefined FUN_0059c9a0(void)
 * body: 0059c9a0-0059cb4d
 */

void __thiscall FUN_0059c9a0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (*(uint *)(param_1 + 0x48) < (uint)*(ushort *)(param_1 + 10)) {
    *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(param_1 + 10);
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x4c));
    uVar2 = thunk_FUN_00479a60(*(int *)(param_1 + 0x48) * 4);
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 10) << 2;
  if (*(uint *)(param_1 + 0x40) < uVar3) {
    *(uint *)(param_1 + 0x40) = uVar3;
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x44));
    uVar2 = thunk_FUN_00479a60(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  pcVar6 = *(char **)(param_1 + 0x4c);
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 8:
    pcVar5 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar5,*(undefined2 *)(param_1 + 10));
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        cVar1 = *pcVar5;
        pcVar6[2] = cVar1;
        pcVar6[1] = cVar1;
        *pcVar6 = cVar1;
        pcVar6[3] = -1;
        pcVar6 = pcVar6 + 4;
        pcVar5 = pcVar5 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0xf:
  case 0x10:
    pbVar4 = *(byte **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pbVar4,(uint)*(ushort *)(param_1 + 10) << 1);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        *pcVar6 = (pbVar4[1] & 0xfc) << 1;
        pcVar6[1] = (*pbVar4 >> 2 & 0x38) + pbVar4[1] * '@';
        pcVar6[2] = *pbVar4 << 3;
        pcVar6[3] = -1;
        pcVar6 = pcVar6 + 4;
        pbVar4 = pbVar4 + 2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0x18:
    pcVar5 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar5,(uint)*(ushort *)(param_1 + 10) * 3);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        pcVar6[2] = *pcVar5;
        pcVar6[1] = pcVar5[1];
        *pcVar6 = pcVar5[2];
        pcVar6[3] = -1;
        pcVar5 = pcVar5 + 3;
        pcVar6 = pcVar6 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
      return;
    }
    break;
  case 0x20:
    pcVar5 = *(char **)(param_1 + 0x44);
    (**(code **)(*param_2 + 8))(pcVar5,(uint)*(ushort *)(param_1 + 10) << 2);
    uVar3 = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        pcVar6[2] = *pcVar5;
        pcVar6[1] = pcVar5[1];
        *pcVar6 = pcVar5[2];
        pcVar6[3] = pcVar5[3];
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 10));
    }
  }
  return;
}


