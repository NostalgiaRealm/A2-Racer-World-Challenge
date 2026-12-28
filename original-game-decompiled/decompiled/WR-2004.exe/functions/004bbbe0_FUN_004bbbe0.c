
/* ==== FUN_004bbbe0 @ 004bbbe0 ==== 
 * signature: undefined FUN_004bbbe0(void)
 * body: 004bbbe0-004bbca8
 */

void FUN_004bbbe0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00658890) {
        param_1[1] = param_1[1] + 1;
        FUN_004bb7f0(param_1,param_2);
        goto LAB_004bbc97;
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_0065885c) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      if (DAT_006572c5 == '\0') {
        uVar3 = (uint)DAT_00635c9c;
        DAT_006572c5 = '\x01';
        pcVar5 = s_IgoreUnknownChunks_006362cc;
        pcVar4 = s_ChunkSystem_006362c0;
        FUN_00480530(s_ChunkSystem_006362c0,s_IgoreUnknownChunks_006362cc,uVar3);
        FUN_0047ff00();
        FUN_00477bd0(pcVar4);
        DAT_00635c9c = FUN_00478b20(pcVar5,uVar3);
      }
      if (DAT_00635c9c != 0) {
        param_1[1] = param_1[1] + 1;
LAB_004bbc97:
        piVar1 = param_1 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*param_1)(1);
        }
      }
    }
  }
  return;
}


