
/* ==== FUN_00505250 @ 00505250 ==== 
 * signature: undefined FUN_00505250(void)
 * body: 00505250-00505351
 */

void FUN_00505250(void)

{
  int iVar1;
  char cVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined2 extraout_var_00;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *local_8;
  uint local_4;
  
  FUN_00504260();
  cVar2 = FUN_00499440(CONCAT22(extraout_var,1),0);
  if (cVar2 != '\0') {
    iVar3 = FUN_00499490(CONCAT22(extraout_var_00,1),0);
    iVar4 = 0;
    uVar5 = (uint)*(ushort *)(iVar3 + 0x38);
    local_4 = uVar5;
    if (uVar5 != 0) {
      do {
        local_8 = *(undefined4 **)(*(int *)(iVar3 + 0x34) + iVar4 * 4);
        if (local_8 != (undefined4 *)0x0) {
          local_8[1] = local_8[1] + 1;
        }
        cVar2 = FUN_00499980(0x3a83126f);
        if (cVar2 == '\0') {
          cVar2 = FUN_004999c0(0x3a83126f);
          if (cVar2 != '\0') {
            uVar6 = 0;
            thunk_FUN_004825b0(0);
            uVar6 = FUN_005066f0(uVar6);
            FUN_004a7a10(iVar3,&local_8,uVar6);
            uVar5 = local_4;
          }
        }
        else {
          uVar6 = 0;
          thunk_FUN_004825b0(0);
          uVar6 = FUN_005066f0(uVar6);
          FUN_004a78a0(iVar3,&local_8,uVar6);
          uVar5 = local_4;
        }
        if (local_8 != (undefined4 *)0x0) {
          iVar1 = local_8[1];
          local_8[1] = iVar1 + -1;
          if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
            (**(code **)*local_8)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar5);
    }
  }
  return;
}


