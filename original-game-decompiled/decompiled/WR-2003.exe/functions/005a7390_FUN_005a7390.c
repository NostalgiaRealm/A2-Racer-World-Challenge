
/* ==== FUN_005a7390 @ 005a7390 ==== 
 * signature: undefined FUN_005a7390(void)
 * body: 005a7390-005a7483
 */

undefined4 __thiscall FUN_005a7390(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int local_264;
  uint local_25c;
  undefined1 local_258 [4];
  undefined1 local_254 [4];
  undefined1 local_250 [4];
  undefined1 auStack_24c [588];
  
  sVar1 = *(short *)(param_1[0x3b] + 0x34);
  uVar4 = CONCAT22((short)((uint)param_1[0x3b] >> 0x10),sVar1);
  uVar2 = *(ushort *)(param_3[0x3b] + 0x34);
  local_264 = 0;
  local_25c = uVar4;
  if (sVar1 != 0) {
    do {
      iVar5 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(*param_1 + 0xbc))(local_264,local_258,local_254,local_250);
          (**(code **)(*param_3 + 0xbc))(iVar5,&local_25c,local_258,local_254);
          FUN_005a8a00(local_258,param_1 + 0x29,auStack_24c,param_3 + 0x29);
          cVar3 = FUN_005a8bb0(param_2);
          if (cVar3 != '\0') {
            return 1;
          }
          iVar5 = iVar5 + 1;
          uVar4 = local_25c;
        } while ((ushort)iVar5 < uVar2);
      }
      local_264 = local_264 + 1;
    } while ((ushort)local_264 < (ushort)uVar4);
  }
  return 0;
}


