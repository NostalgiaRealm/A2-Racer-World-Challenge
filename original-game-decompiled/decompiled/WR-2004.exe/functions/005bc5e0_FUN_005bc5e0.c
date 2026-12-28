
/* ==== FUN_005bc5e0 @ 005bc5e0 ==== 
 * signature: undefined FUN_005bc5e0(void)
 * body: 005bc5e0-005bc7cb
 */

void __thiscall
FUN_005bc5e0(int param_1,undefined4 param_2,int param_3,ushort param_4,int param_5,int param_6,
            int param_7,undefined4 param_8)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar5 = *(ushort *)(param_7 + 10);
  if (8 < uVar5) {
    uVar5 = 8;
  }
  if (param_3 != 0) {
    FUN_005bd4c0(*(undefined4 *)(param_1 + 0xc));
    FUN_005c1100(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                 *(int *)(param_7 + 0x20) != 0,uVar5,param_3);
    FUN_005b6f80(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c));
    iVar3 = FUN_005bc260(param_7,param_8);
    if (iVar3 != 0) {
      if (*(char *)(param_1 + 0x265) == '\0') {
        cVar2 = FUN_005c19f0();
        while( true ) {
          uVar6 = 0;
          iVar4 = param_5;
          if (param_4 != 0) {
            do {
              (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
                        (*(int **)(param_1 + 0x28),param_2,iVar3,0,param_3,iVar4,
                         *(undefined2 *)(param_6 + uVar6 * 2),0);
              iVar1 = uVar6 * 2;
              uVar6 = uVar6 + 1;
              iVar4 = iVar4 + (uint)*(ushort *)(param_6 + iVar1) * 2;
            } while (uVar6 < param_4);
          }
          if (cVar2 == '\0') break;
          cVar2 = FUN_005c19f0();
        }
      }
      else {
        iVar3 = FUN_005c3950(*(undefined1 *)(*(int *)(param_1 + 0x108) + 0x30),
                             *(undefined1 *)(param_1 + 600),param_3,uVar5,iVar3);
        if (iVar3 != 0) {
          cVar2 = FUN_005c19f0();
          while( true ) {
            uVar6 = 0;
            iVar4 = param_5;
            if (param_4 != 0) {
              do {
                (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
                          (*(int **)(param_1 + 0x28),param_2,iVar3,0,param_3,iVar4,
                           *(undefined2 *)(param_6 + uVar6 * 2),0);
                iVar1 = uVar6 * 2;
                uVar6 = uVar6 + 1;
                iVar4 = iVar4 + (uint)*(ushort *)(param_6 + iVar1) * 2;
              } while (uVar6 < param_4);
            }
            if (cVar2 == '\0') break;
            cVar2 = FUN_005c19f0();
          }
          iVar3 = *(int *)(param_1 + 0x104);
          *(undefined4 *)(iVar3 + 0x1f94) = 0;
          *(undefined4 *)(iVar3 + 0xd78) = 0;
          *(undefined4 *)(iVar3 + 0x1440) = 0;
          *(undefined4 *)(iVar3 + 0x1e68) = 0;
          *(undefined4 *)(iVar3 + 0x1b04) = 0;
          *(undefined1 *)(iVar3 + 0x1ed8) = 0;
          *(undefined1 *)(iVar3 + 0x1f48) = 0;
          *(undefined4 *)(iVar3 + 0xa14) = 0;
        }
      }
    }
  }
  return;
}


