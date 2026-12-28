
/* ==== FUN_0045a9c0 @ 0045a9c0 ==== 
 * signature: undefined FUN_0045a9c0(void)
 * body: 0045a9c0-0045aabf
 */

void __fastcall FUN_0045a9c0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_8;
  uint local_4;
  
  cVar2 = FUN_00497020(2,0);
  if (cVar2 != '\0') {
    iVar3 = FUN_00497070(2,0);
    local_4 = (uint)*(ushort *)(iVar3 + 0x38);
    iVar4 = 0;
    if (local_4 != 0) {
      do {
        local_8 = *(undefined4 **)(*(int *)(iVar3 + 0x34) + iVar4 * 4);
        if (local_8 != (undefined4 *)0x0) {
          local_8[1] = local_8[1] + 1;
        }
        if (((int)local_8[2] < 2) || (3 < (int)local_8[2])) {
          cVar2 = FUN_00497540(0x3a83126f);
          if (cVar2 == '\0') {
            cVar2 = FUN_00497580(0x3a83126f);
            if (cVar2 != '\0') {
              (**(code **)(*param_1 + 0x60))(iVar3,&local_8);
            }
          }
          else {
            (**(code **)(*param_1 + 0x5c))(iVar3,&local_8);
          }
        }
        else {
          cVar2 = FUN_00497540(0x3a83126f);
          if (cVar2 != '\0') {
            (**(code **)(*param_1 + 0x68))(iVar3,&local_8);
          }
        }
        if (local_8 != (undefined4 *)0x0) {
          iVar1 = local_8[1];
          local_8[1] = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            local_8[1] = -1;
            (**(code **)*local_8)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)local_4);
    }
  }
  return;
}


