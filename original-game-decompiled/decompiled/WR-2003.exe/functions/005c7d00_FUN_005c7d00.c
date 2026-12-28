
/* ==== FUN_005c7d00 @ 005c7d00 ==== 
 * signature: undefined FUN_005c7d00(void)
 * body: 005c7d00-005c7f07
 */

void __thiscall
FUN_005c7d00(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,ushort *param_6,
            int param_7,undefined4 param_8)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  uVar5 = *(ushort *)(param_7 + 10);
  if (8 < uVar5) {
    uVar5 = 8;
  }
  if (param_3 != 0) {
    FUN_005c8bc0(*(undefined4 *)(param_1 + 0xc));
    FUN_005cc7f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                 *(int *)(param_7 + 0x20) != 0,uVar5,param_3);
    FUN_005c26e0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c));
    iVar4 = FUN_005c7970(param_7,param_8);
    if (iVar4 != 0) {
      if (*(char *)(param_1 + 0x265) == '\0') {
        param_7._0_1_ = FUN_005cd0f0();
        uVar1 = param_4 & 0xffff;
        puVar2 = param_6;
        iVar3 = param_5;
        while( true ) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
                      (*(int **)(param_1 + 0x28),param_2,iVar4,0,param_3,iVar3,*puVar2,0);
            uVar5 = *puVar2;
            puVar2 = puVar2 + 1;
            iVar3 = iVar3 + (uint)uVar5 * 2;
          }
          if ((char)param_7 == '\0') break;
          param_7._0_1_ = FUN_005cd0f0();
          uVar1 = param_4 & 0xffff;
          puVar2 = param_6;
          iVar3 = param_5;
        }
      }
      else {
        iVar4 = FUN_005cf100(*(undefined1 *)(*(int *)(param_1 + 0x108) + 0x30),
                             *(undefined1 *)(param_1 + 600),param_3,uVar5,iVar4);
        if (iVar4 != 0) {
          param_7._0_1_ = FUN_005cd0f0();
          uVar1 = param_4 & 0xffff;
          puVar2 = param_6;
          iVar3 = param_5;
          while( true ) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
                        (*(int **)(param_1 + 0x28),param_2,iVar4,0,param_3,iVar3,*puVar2,0);
              uVar5 = *puVar2;
              puVar2 = puVar2 + 1;
              iVar3 = iVar3 + (uint)uVar5 * 2;
            }
            if ((char)param_7 == '\0') break;
            param_7._0_1_ = FUN_005cd0f0();
            uVar1 = param_4 & 0xffff;
            puVar2 = param_6;
            iVar3 = param_5;
          }
          iVar4 = *(int *)(param_1 + 0x104);
          *(undefined4 *)(iVar4 + 0x1f94) = 0;
          *(undefined4 *)(iVar4 + 0xd78) = 0;
          *(undefined4 *)(iVar4 + 0x1440) = 0;
          *(undefined4 *)(iVar4 + 0x1e68) = 0;
          *(undefined4 *)(iVar4 + 0x1b04) = 0;
          *(undefined1 *)(iVar4 + 0x1ed8) = 0;
          *(undefined1 *)(iVar4 + 0x1f48) = 0;
          *(undefined4 *)(iVar4 + 0xa14) = 0;
        }
      }
    }
  }
  return;
}


