
/* ==== FUN_0045c5d0 @ 0045c5d0 ==== 
 * signature: undefined FUN_0045c5d0(void)
 * body: 0045c5d0-0045c6b7
 */

void __fastcall FUN_0045c5d0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_8;
  int *local_4;
  
  iVar6 = 0;
  local_4 = param_1;
  do {
    cVar3 = FUN_00499440(3,iVar6);
    if (cVar3 != '\0') {
      iVar4 = FUN_00499490(3,iVar6);
      uVar1 = *(ushort *)(iVar4 + 0x38);
      iVar5 = 0;
      if (uVar1 != 0) {
        do {
          local_8 = *(undefined4 **)(*(int *)(iVar4 + 0x34) + iVar5 * 4);
          if (local_8 != (undefined4 *)0x0) {
            local_8[1] = local_8[1] + 1;
          }
          cVar3 = FUN_00499980(0x3a83126f);
          if (cVar3 == '\0') {
            cVar3 = FUN_004999c0(0x3a83126f);
            if (cVar3 != '\0') {
              (**(code **)(*local_4 + 0x70))(iVar4,iVar6,&local_8);
            }
          }
          else {
            (**(code **)(*local_4 + 0x6c))(iVar4,iVar6,&local_8);
          }
          if (local_8 != (undefined4 *)0x0) {
            iVar2 = local_8[1];
            local_8[1] = iVar2 + -1;
            if ((iVar2 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
              (**(code **)*local_8)(1);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)uVar1);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}


