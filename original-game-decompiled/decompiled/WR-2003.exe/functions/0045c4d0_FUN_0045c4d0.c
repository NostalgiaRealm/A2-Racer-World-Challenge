
/* ==== FUN_0045c4d0 @ 0045c4d0 ==== 
 * signature: undefined FUN_0045c4d0(void)
 * body: 0045c4d0-0045c5c7
 */

void __fastcall FUN_0045c4d0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *local_4;
  
  local_4 = param_1;
  cVar3 = FUN_00499440(2,0);
  if (cVar3 != '\0') {
    iVar4 = FUN_00499490(2,0);
    uVar1 = *(ushort *)(iVar4 + 0x38);
    iVar5 = 0;
    if (uVar1 != 0) {
      do {
        local_4 = *(int **)(*(int *)(iVar4 + 0x34) + iVar5 * 4);
        if (local_4 != (int *)0x0) {
          local_4[1] = local_4[1] + 1;
        }
        if ((local_4[2] < 2) || (3 < local_4[2])) {
          cVar3 = FUN_00499980(0x3a83126f);
          if (cVar3 == '\0') {
            cVar3 = FUN_004999c0(0x3a83126f);
            if (cVar3 != '\0') {
              (**(code **)(*param_1 + 0x60))(iVar4,&local_4);
            }
          }
          else {
            (**(code **)(*param_1 + 0x5c))(iVar4,&local_4);
          }
        }
        else {
          cVar3 = FUN_00499980(0x3a83126f);
          if (cVar3 != '\0') {
            (**(code **)(*param_1 + 0x68))(iVar4,&local_4);
          }
        }
        if (local_4 != (int *)0x0) {
          iVar2 = local_4[1];
          local_4[1] = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (int *)0x0)) {
            (**(code **)*local_4)(1);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)uVar1);
    }
  }
  return;
}


