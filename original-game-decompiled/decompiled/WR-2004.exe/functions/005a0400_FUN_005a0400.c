
/* ==== FUN_005a0400 @ 005a0400 ==== 
 * signature: undefined FUN_005a0400(void)
 * body: 005a0400-005a0544
 */

undefined4 __thiscall
FUN_005a0400(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  int local_268;
  int local_264;
  uint local_260;
  uint local_25c;
  undefined1 auStack_258 [12];
  undefined1 local_24c [4];
  undefined1 local_248 [4];
  undefined1 local_244 [580];
  
  uVar2 = (uint)*(ushort *)(param_1[0x3b] + 0x34);
  uVar4 = (uint)*(ushort *)(param_3[0x3b] + 0x34);
  local_264 = 0;
  local_260 = uVar2;
  local_25c = uVar4;
  if (*(ushort *)(param_1[0x3b] + 0x34) != 0) {
    do {
      local_268 = 0;
      if ((short)uVar4 != 0) {
        do {
          (**(code **)(*param_1 + 0xbc))(local_264,local_24c,local_248,local_244);
          (**(code **)(*param_3 + 0xbc))(unaff_EDI,&local_268,&local_264,&local_260);
          FUN_005a19c0(local_24c,param_1 + 0x29,auStack_258,param_3 + 0x29);
          cVar1 = FUN_005a2110(param_2,param_5 + 0x10,param_5 + 0x14,param_4,param_5 + 0x20,
                               param_5 + 0x2c);
          if ((cVar1 != '\0') && (iVar3 = FUN_00567720(param_5), iVar3 == 1)) {
            return 1;
          }
          local_268 = local_268 + 1;
          uVar2 = local_260;
          uVar4 = local_25c;
        } while ((ushort)local_268 < (ushort)local_25c);
      }
      local_264 = local_264 + 1;
    } while ((ushort)local_264 < (ushort)uVar2);
  }
  return 0;
}


