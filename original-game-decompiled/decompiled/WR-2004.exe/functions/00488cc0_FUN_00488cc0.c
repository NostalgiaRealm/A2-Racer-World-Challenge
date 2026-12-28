
/* ==== FUN_00488cc0 @ 00488cc0 ==== 
 * signature: undefined FUN_00488cc0(void)
 * body: 00488cc0-00488dd3
 */

int __thiscall FUN_00488cc0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_10 [16];
  
  pcVar2 = (char *)FUN_00489930(param_2);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_00475d20(&DAT_00654ebc);
  }
  else {
    FUN_005f9c10(pcVar2);
    FUN_00475cf0();
    FUN_005fa020(s_CarLook_00632628,s_ColorIndex_00632630,&DAT_00654ebc,local_10);
    FUN_00475e60(local_10);
    FUN_00475e70();
  }
  if (*(short *)((int)param_2 + 2) != 0) {
    iVar3 = FUN_00475480();
    iVar3 = iVar3 + -1;
    if (iVar3 != -1) {
      if ((-1 < iVar3) && (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x20))) {
        FUN_00475e70();
        if (param_2 != (undefined4 *)0x0) {
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*param_2)(1);
          }
        }
        return iVar3;
      }
      if (*(short *)(param_1 + 0x20) != 0) {
        FUN_00475e70();
        if (param_2 != (undefined4 *)0x0) {
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*param_2)(1);
          }
        }
        return 0;
      }
    }
  }
  FUN_00475e70();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return -1;
}


