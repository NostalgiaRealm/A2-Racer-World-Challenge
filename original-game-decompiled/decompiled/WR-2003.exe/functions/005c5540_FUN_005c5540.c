
/* ==== FUN_005c5540 @ 005c5540 ==== 
 * signature: undefined FUN_005c5540(void)
 * body: 005c5540-005c5637
 */

void __thiscall FUN_005c5540(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 0x26c) != '\0') {
    FUN_005c4760(param_3);
    iVar6 = *(int *)(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x154) = *param_4;
    *(undefined4 *)(param_1 + 0x158) = param_4[1];
    *(undefined4 *)(param_1 + 0x15c) = param_4[2];
    *(undefined4 *)(param_1 + 0x160) = param_4[3];
    uVar7 = (uint)*(ushort *)(param_2 + 8);
    param_3 = *(char **)(param_2 + 0x34);
    if (*(uint *)(iVar6 + 0x1c) <= uVar7 * 2) {
      FUN_00423dd0(*(undefined4 *)(iVar6 + 0x20));
      iVar3 = FUN_00423d90(uVar7 * 4);
      *(int *)(iVar6 + 0x20) = iVar3;
      *(uint *)(iVar6 + 0x1c) = -(uint)(iVar3 != 0) & uVar7 * 2;
    }
    psVar2 = *(short **)(iVar6 + 0x20);
    uVar1 = uVar7 - 1;
    iVar6 = 0;
    uVar5 = 0;
    psVar4 = psVar2;
    if (uVar1 != 0) {
      do {
        if (*param_3 != '\0') {
          *psVar4 = (short)uVar5;
          psVar4[1] = (short)uVar5 + 1;
          psVar4 = psVar4 + 2;
          iVar6 = iVar6 + 2;
        }
        param_3 = param_3 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    if (*param_3 != '\0') {
      *psVar4 = (short)uVar1;
      psVar4[1] = 0;
      iVar6 = iVar6 + 2;
    }
    FUN_005c7af0(2,uVar7,psVar2,iVar6,param_2,0,0,0,0);
  }
  return;
}


