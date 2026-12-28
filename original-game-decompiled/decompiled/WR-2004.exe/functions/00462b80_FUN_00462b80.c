
/* ==== FUN_00462b80 @ 00462b80 ==== 
 * signature: undefined FUN_00462b80(void)
 * body: 00462b80-00462c9e
 */

uint __fastcall FUN_00462b80(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_4 [4];
  
  iVar5 = param_1[10];
  if (iVar5 != 0) {
    iVar3 = FUN_004799e0(0x20);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00476930(param_1 + 0x15,iVar5 + 0x90);
    }
    iVar5 = FUN_004774d0(s_Mouse_00630440);
    if (iVar5 != 0) {
      iVar5 = FUN_00478fb0(&DAT_00630438);
      if (iVar5 != 0) {
        FUN_00479110(local_4);
        iVar5 = FUN_00475480();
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
          FUN_00462920();
        }
        FUN_00475e70();
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  uVar6 = (**(code **)(*param_1 + 0x9c))(1);
  return uVar6 & 0xffffff00;
}


