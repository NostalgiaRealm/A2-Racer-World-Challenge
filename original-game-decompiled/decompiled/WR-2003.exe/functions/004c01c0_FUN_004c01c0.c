
/* ==== FUN_004c01c0 @ 004c01c0 ==== 
 * signature: undefined FUN_004c01c0(void)
 * body: 004c01c0-004c029f
 */

void __thiscall FUN_004c01c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  FUN_00479ef0(s_WaypointSystem_00639da0);
  uVar2 = FUN_0047ae80(s_BritishMode_0064402c,0);
  *(undefined1 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_0047ae80(s_FlipRoadSide_00639d90,0);
  *(undefined1 *)(param_1 + 0x11) = uVar2;
  iVar3 = FUN_0047b190(s_HideWaypoints_006446f4,1);
  if ((iVar3 < 0) || (2 < iVar3)) {
    iVar3 = 1;
  }
  if (DAT_00665828 == '\0') {
    DAT_00665828 = '\x01';
    FUN_004825b0();
    FUN_00481f60();
    pcVar4 = s_GlobalWaypointDebugFlag_006446b4;
    iVar5 = DAT_00665824;
    FUN_00479ef0(s_General_0063a020);
    DAT_00665824 = FUN_0047b190(pcVar4,iVar5);
    if ((DAT_00665824 < 0) || (2 < DAT_00665824)) {
      DAT_00665824 = 0;
    }
    FUN_00478e90();
  }
  if (DAT_00665824 != 0) {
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


