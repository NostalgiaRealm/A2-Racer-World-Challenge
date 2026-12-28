
/* ==== FUN_0045aac0 @ 0045aac0 ==== 
 * signature: undefined FUN_0045aac0(void)
 * body: 0045aac0-0045abae
 */

void __fastcall FUN_0045aac0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_c;
  int *local_8;
  uint local_4;
  
  iVar5 = 0;
  local_8 = param_1;
  do {
    cVar2 = FUN_00497020(3,iVar5);
    if (cVar2 != '\0') {
      iVar3 = FUN_00497070(3,iVar5);
      local_4 = (uint)*(ushort *)(iVar3 + 0x38);
      iVar4 = 0;
      if (local_4 != 0) {
        do {
          local_c = *(undefined4 **)(*(int *)(iVar3 + 0x34) + iVar4 * 4);
          if (local_c != (undefined4 *)0x0) {
            local_c[1] = local_c[1] + 1;
          }
          cVar2 = FUN_00497540(0x3a83126f);
          if (cVar2 == '\0') {
            cVar2 = FUN_00497580(0x3a83126f);
            if (cVar2 != '\0') {
              (**(code **)(*local_8 + 0x70))(iVar3,iVar5,&local_c);
            }
          }
          else {
            (**(code **)(*local_8 + 0x6c))(iVar3,iVar5,&local_c);
          }
          if (local_c != (undefined4 *)0x0) {
            iVar1 = local_c[1];
            local_c[1] = iVar1 + -1;
            if (iVar1 + -1 == 0) {
              local_c[1] = -1;
              (**(code **)*local_c)(1);
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)local_4);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return;
}


