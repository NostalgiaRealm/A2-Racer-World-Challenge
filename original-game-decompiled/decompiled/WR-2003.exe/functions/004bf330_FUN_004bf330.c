
/* ==== FUN_004bf330 @ 004bf330 ==== 
 * signature: undefined FUN_004bf330(void)
 * body: 004bf330-004bf402
 */

void FUN_004bf330(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f00) {
        param_1[1] = param_1[1] + 1;
        FUN_004bef80(param_1,param_2);
        piVar1 = param_1 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 != 0) {
          return;
        }
        (**(code **)*param_1)(1);
        return;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00666ec8) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      if (DAT_00665821 == '\0') {
        uVar4 = (uint)DAT_00644008;
        DAT_00665821 = '\x01';
        pcVar6 = s_IgoreUnknownChunks_00644660;
        pcVar5 = s_ChunkSystem_00644654;
        FUN_004825b0(s_ChunkSystem_00644654,s_IgoreUnknownChunks_00644660,uVar4);
        FUN_00481f60();
        FUN_00479ef0(pcVar5);
        DAT_00644008 = FUN_0047ae80(pcVar6,uVar4);
      }
      if ((DAT_00644008 != 0) && (iVar2 = param_1[1], param_1[1] = iVar2, iVar2 == 0)) {
        (**(code **)*param_1)(1);
      }
    }
  }
  return;
}


