
/* ==== FUN_004bcb40 @ 004bcb40 ==== 
 * signature: undefined FUN_004bcb40(void)
 * body: 004bcb40-004bcc1f
 */

void __thiscall FUN_004bcb40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  FUN_00477bd0(s_WaypointSystem_0062bd34);
  uVar2 = FUN_00478b20(s_BritishMode_00635cc0,0);
  *(undefined1 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_00478b20(s_FlipRoadSide_0062bd24,0);
  *(undefined1 *)(param_1 + 0x11) = uVar2;
  iVar3 = FUN_00478e30(s_HideWaypoints_0063635c,1);
  if ((iVar3 < 0) || (2 < iVar3)) {
    iVar3 = 1;
  }
  if (DAT_006572cc == '\0') {
    DAT_006572cc = '\x01';
    FUN_00480530();
    FUN_0047ff00();
    pcVar4 = s_GlobalWaypointDebugFlag_00636320;
    iVar5 = DAT_006572c8;
    FUN_00477bd0(s_General_0062bfa8);
    DAT_006572c8 = FUN_00478e30(pcVar4,iVar5);
    if ((DAT_006572c8 < 0) || (2 < DAT_006572c8)) {
      DAT_006572c8 = 0;
    }
    FUN_00476b90();
  }
  if (DAT_006572c8 != 0) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x14) = iVar3;
  *(bool *)(param_1 + 0x18) = iVar3 == 0;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


