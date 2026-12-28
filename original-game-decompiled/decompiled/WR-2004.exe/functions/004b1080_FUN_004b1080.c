
/* ==== FUN_004b1080 @ 004b1080 ==== 
 * signature: undefined FUN_004b1080(void)
 * body: 004b1080-004b11dc
 */

undefined4 __thiscall
FUN_004b1080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,char param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00475cf0();
  if ((char)param_4 != '\0') {
    param_3 = param_2;
  }
  FUN_00475eb0(param_3);
  if (param_5 == '\0') {
    if (DAT_0065724c == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x94);
      if (puVar3 == (undefined4 *)0x0) {
        DAT_0065724c = (undefined4 *)0x0;
      }
      else {
        FUN_004ace00();
        puVar3[0x1b] = 0;
        FUN_004bdac0();
        puVar3[0x1e] = 0;
        *(undefined1 *)(puVar3 + 0x1f) = 0;
        puVar3[0x20] = 0x5622;
        puVar3[0x21] = 8;
        puVar3[0x22] = 2;
        puVar3[0x23] = 0;
        puVar3[0x24] = 0;
        *puVar3 = &PTR_FUN_0060c974;
        _AIL_set_file_callbacks_16(FUN_004b2500,FUN_004b2520,FUN_004b2530,FUN_004b2550);
        DAT_0065724c = puVar3;
      }
    }
    uVar6 = *param_6;
    uVar5 = 1;
    iVar2 = param_1 + 6;
    puVar3 = &param_4;
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    iVar2 = FUN_004a6880(0,0);
    puVar3 = &param_4;
    FUN_0040f290(puVar3,iVar2);
  }
  piVar4 = (int *)FUN_004ad5a0(puVar3,iVar2,uVar5,uVar6);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 0x14) = *piVar4;
  if (param_4 != (undefined4 *)0x0) {
    iVar2 = param_4[1];
    param_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_4[1] = -1;
      (**(code **)*param_4)(1);
    }
  }
  FUN_00475e70();
  return 1;
}


