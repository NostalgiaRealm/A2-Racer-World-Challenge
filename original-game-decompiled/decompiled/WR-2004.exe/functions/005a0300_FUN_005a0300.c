
/* ==== FUN_005a0300 @ 005a0300 ==== 
 * signature: undefined FUN_005a0300(void)
 * body: 005a0300-005a03f9
 */

undefined4 __thiscall FUN_005a0300(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_264;
  uint local_260;
  uint local_25c;
  undefined1 auStack_258 [12];
  undefined1 local_24c [4];
  undefined1 local_248 [4];
  undefined1 local_244 [580];
  
  uVar3 = (uint)*(ushort *)(param_1[0x3b] + 0x34);
  uVar2 = (uint)*(ushort *)(param_3[0x3b] + 0x34);
  local_264 = 0;
  local_260 = uVar3;
  local_25c = uVar2;
  if (*(ushort *)(param_1[0x3b] + 0x34) != 0) {
    do {
      iVar4 = 0;
      if ((short)uVar2 != 0) {
        do {
          (**(code **)(*param_1 + 0xbc))(local_264,local_24c,local_248,local_244);
          (**(code **)(*param_3 + 0xbc))(iVar4,&stack0xfffffd98,&local_264,&local_260);
          FUN_005a19c0(local_24c,param_1 + 0x29,auStack_258,param_3 + 0x29);
          cVar1 = FUN_005a1b70(param_2);
          if (cVar1 != '\0') {
            return 1;
          }
          iVar4 = iVar4 + 1;
          uVar2 = local_25c;
          uVar3 = local_260;
        } while ((ushort)iVar4 < (ushort)local_25c);
      }
      local_264 = local_264 + 1;
    } while ((ushort)local_264 < (ushort)uVar3);
  }
  return 0;
}


