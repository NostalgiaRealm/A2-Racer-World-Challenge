
/* ==== FUN_0048abc0 @ 0048abc0 ==== 
 * signature: undefined FUN_0048abc0(void)
 * body: 0048abc0-0048ad24
 */

int __thiscall FUN_0048abc0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_10 [16];
  
  pcVar2 = (char *)FUN_0048bbc0(param_2);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_00477f50(&DAT_006633a4);
  }
  else {
    FUN_00605d50(pcVar2);
    FUN_00477f20();
    FUN_00606220(s_CarLook_0064093c,s_ColorIndex_00640944,&DAT_006633a4,local_10);
    FUN_00478090(local_10);
    FUN_004780a0();
  }
  if (*(short *)((int)param_2 + 2) == 0) {
    FUN_004780a0();
    if (param_2 != (undefined4 *)0x0) {
      piVar1 = param_2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_2)(1);
      }
    }
  }
  else {
    iVar3 = FUN_00477620();
    iVar3 = iVar3 + -1;
    if (iVar3 == -1) {
      FUN_004780a0();
      if (param_2 != (undefined4 *)0x0) {
        piVar1 = param_2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*param_2)(1);
          return -1;
        }
      }
    }
    else {
      if ((-1 < iVar3) && (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x20))) {
        FUN_004780a0();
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
        FUN_004780a0();
        if (param_2 != (undefined4 *)0x0) {
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*param_2)(1);
          }
        }
        return 0;
      }
      FUN_004780a0();
      if (param_2 != (undefined4 *)0x0) {
        piVar1 = param_2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*param_2)(1);
          return -1;
        }
      }
    }
  }
  return -1;
}


