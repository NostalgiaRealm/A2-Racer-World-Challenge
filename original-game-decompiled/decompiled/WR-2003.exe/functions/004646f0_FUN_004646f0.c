
/* ==== FUN_004646f0 @ 004646f0 ==== 
 * signature: undefined FUN_004646f0(void)
 * body: 004646f0-00464802
 */

uint __fastcall FUN_004646f0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *local_4;
  
  iVar5 = param_1[10];
  local_4 = param_1;
  if (iVar5 != 0) {
    iVar3 = FUN_0047bb40(0x20);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00478c00(param_1 + 0x15,iVar5 + 0x90);
    }
    iVar5 = FUN_004797f0(s_Mouse_0063e658);
    if (iVar5 != 0) {
      iVar5 = FUN_0047b310(&DAT_0063e650);
      if (iVar5 != 0) {
        FUN_0047b470(&local_4);
        iVar5 = FUN_00477620();
        if ((-1 < iVar5) && (iVar5 < param_1[0xfd])) {
          piVar1 = param_1 + 0xe6;
          if (iVar5 != param_1[0xf1]) {
            if (((char)param_1[0xea] == '\0') ||
               (*(char *)(*(int *)(param_1[0xe8] + 0x28) + 0x80) != '\0')) {
              cVar2 = (**(code **)(*piVar1 + 0x14))(iVar5);
              if (cVar2 != '\0') {
                param_1[0xef] = param_1[0xf0];
                param_1[0xf0] = iVar5;
              }
              param_1[0xef] = param_1[0xf0];
              (**(code **)(*piVar1 + 0x18))(iVar5);
            }
            else {
              (**(code **)(*piVar1 + 0x1c))(iVar5);
              (**(code **)(*piVar1 + 0x18))(iVar5);
            }
            param_1[0xf1] = iVar5;
          }
          FUN_00464400();
        }
        FUN_004780a0();
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  uVar6 = (**(code **)(*param_1 + 0x9c))(1);
  return uVar6 & 0xffffff00;
}


