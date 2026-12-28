
/* ==== FUN_005a7490 @ 005a7490 ==== 
 * signature: undefined FUN_005a7490(void)
 * body: 005a7490-005a75d4
 */

undefined4 __thiscall
FUN_005a7490(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int local_268;
  undefined4 local_25c;
  undefined1 local_258 [4];
  undefined1 local_254 [4];
  undefined1 local_250 [4];
  undefined1 auStack_24c [588];
  
  sVar1 = *(short *)(param_1[0x3b] + 0x34);
  uVar5 = CONCAT22((short)((uint)param_1[0x3b] >> 0x10),sVar1);
  uVar2 = *(ushort *)(param_3[0x3b] + 0x34);
  local_268 = 0;
  local_25c = uVar5;
  if (sVar1 != 0) {
    do {
      uVar4 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(*param_1 + 0xbc))(local_268,local_258,local_254,local_250);
          (**(code **)(*param_3 + 0xbc))(unaff_ESI,&local_25c,local_258,local_254);
          FUN_005a8a00(local_258,param_1 + 0x29,auStack_24c,param_3 + 0x29);
          cVar3 = FUN_005a9160(param_2,param_5 + 0x10,param_5 + 0x14,param_4,param_5 + 0x20,
                               param_5 + 0x2c);
          if ((cVar3 != '\0') && (iVar6 = FUN_0056ce80(param_5), iVar6 == 1)) {
            return 1;
          }
          uVar4 = uVar4 + 1;
          uVar5 = local_25c;
        } while (uVar4 < uVar2);
      }
      local_268 = local_268 + 1;
    } while ((ushort)local_268 < (ushort)uVar5);
  }
  return 0;
}


