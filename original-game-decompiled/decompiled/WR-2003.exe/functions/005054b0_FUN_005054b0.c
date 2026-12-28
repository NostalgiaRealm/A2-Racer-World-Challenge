
/* ==== FUN_005054b0 @ 005054b0 ==== 
 * signature: undefined FUN_005054b0(void)
 * body: 005054b0-005055d7
 */

void FUN_005054b0(void)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_10;
  int local_c;
  undefined4 local_4;
  
  local_4 = FUN_00504260();
  iVar5 = 0;
  do {
    cVar3 = FUN_00499440(3,iVar5);
    if (cVar3 != '\0') {
      iVar4 = FUN_00499490(CONCAT22(extraout_var,3),iVar5);
      local_c = 0;
      uVar1 = *(ushort *)(iVar4 + 0x38);
      if (uVar1 != 0) {
        do {
          local_10 = *(undefined4 **)(*(int *)(iVar4 + 0x34) + local_c * 4);
          if (local_10 != (undefined4 *)0x0) {
            local_10[1] = local_10[1] + 1;
          }
          cVar3 = FUN_00499980(0x3a83126f);
          if (cVar3 == '\0') {
            cVar3 = FUN_004999c0(0x3a83126f);
            if (cVar3 != '\0') {
              uVar6 = 0;
              thunk_FUN_004825b0(0);
              uVar6 = FUN_005066f0(uVar6);
              FUN_004a8140(iVar4,iVar5,&local_10,uVar6);
            }
          }
          else {
            uVar6 = 0;
            thunk_FUN_004825b0(0);
            uVar6 = FUN_005066f0(uVar6);
            FUN_004a7fd0(iVar4,iVar5,&local_10,uVar6);
          }
          if (local_10 != (undefined4 *)0x0) {
            iVar2 = local_10[1];
            local_10[1] = iVar2 + -1;
            if ((iVar2 + -1 == 0) && (local_10[1] = -1, local_10 != (undefined4 *)0x0)) {
              (**(code **)*local_10)(1);
            }
          }
          local_c = local_c + 1;
        } while (local_c < (int)(uint)uVar1);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return;
}


