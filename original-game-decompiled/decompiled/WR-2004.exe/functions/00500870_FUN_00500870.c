
/* ==== FUN_00500870 @ 00500870 ==== 
 * signature: undefined FUN_00500870(void)
 * body: 00500870-005009af
 */

void FUN_00500870(void)

{
  int iVar1;
  char cVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined2 extraout_var_00;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_8;
  uint local_4;
  
  FUN_004ff790();
  cVar2 = FUN_00497020(CONCAT22(extraout_var,2),0);
  if (cVar2 != '\0') {
    iVar3 = FUN_00497070(CONCAT22(extraout_var_00,2),0);
    iVar4 = 0;
    local_4 = (uint)*(ushort *)(iVar3 + 0x38);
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
              uVar5 = 0;
              thunk_FUN_00480530(0);
              uVar5 = FUN_00501b80(uVar5);
              FUN_004a57d0(iVar3,&local_8,uVar5);
            }
          }
          else {
            uVar5 = 0;
            thunk_FUN_00480530(0);
            uVar5 = FUN_00501b80(uVar5);
            FUN_004a5660(iVar3,&local_8,uVar5);
          }
        }
        else {
          cVar2 = FUN_00497540(0x3a83126f);
          if (cVar2 != '\0') {
            uVar5 = 0;
            thunk_FUN_00480530(0);
            uVar5 = FUN_00501b80(uVar5);
            FUN_004a5940(iVar3,&local_8,uVar5);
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


