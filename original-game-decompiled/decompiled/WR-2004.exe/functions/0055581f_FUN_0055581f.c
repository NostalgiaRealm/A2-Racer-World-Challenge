
/* ==== FUN_0055581f @ 0055581f ==== 
 * signature: undefined FUN_0055581f(void)
 * body: 0055581f-00555abe
 */

void * __thiscall FUN_0055581f(undefined4 param_1,LPVOID param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == (LPVOID)0x0) {
    pvVar1 = _malloc(param_3);
  }
  else {
    if (param_3 == 0) {
      FUN_00554974(param_2);
    }
    else {
      uVar7 = param_3;
      if (DAT_00671528 == 3) {
        do {
          if (uVar7 < 0xffffffe1) {
            iVar2 = FUN_0055aaee(param_2);
            if (iVar2 == 0) {
LAB_00555916:
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              uVar7 = uVar7 + 0xf & 0xfffffff0;
              pvVar4 = HeapReAlloc(DAT_00671524,0,param_2,uVar7);
            }
            else {
              if (DAT_00671520 < uVar7) {
LAB_005558cf:
                if (uVar7 == 0) {
                  uVar7 = 1;
                }
                uVar7 = uVar7 + 0xf & 0xfffffff0;
                pvVar4 = HeapAlloc(DAT_00671524,0,uVar7);
                if (pvVar4 != (LPVOID)0x0) {
                  uVar5 = *(int *)((int)param_2 + -4) - 1;
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  FUN_0055be70(pvVar4,param_2,uVar5);
                  FUN_0055ab19(iVar2,param_2);
                }
              }
              else {
                iVar3 = FUN_0055b2f7(iVar2,param_2,uVar7);
                pvVar4 = param_2;
                if (iVar3 == 0) {
                  pvVar4 = (LPVOID)FUN_0055ae42(uVar7);
                  if (pvVar4 == (LPVOID)0x0) goto LAB_005558cf;
                  uVar5 = *(int *)((int)param_2 + -4) - 1;
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  FUN_0055be70(pvVar4,param_2,uVar5);
                  iVar2 = FUN_0055aaee(param_2);
                  FUN_0055ab19(iVar2,param_2);
                }
                if (pvVar4 == (LPVOID)0x0) goto LAB_005558cf;
              }
              if (iVar2 == 0) goto LAB_00555916;
            }
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
          if (DAT_0065820c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_0055aa8b(uVar7);
        } while (iVar2 != 0);
      }
      else if (DAT_00671528 == 2) {
        if (param_3 < 0xffffffe1) {
          if (param_3 == 0) {
            uVar7 = 0x10;
          }
          else {
            uVar7 = param_3 + 0xf & 0xfffffff0;
          }
        }
        do {
          if (uVar7 < 0xffffffe1) {
            pbVar6 = (byte *)FUN_0055b849(param_2,&local_8,&param_3);
            if (pbVar6 == (byte *)0x0) {
              pvVar4 = HeapReAlloc(DAT_00671524,0,param_2,uVar7);
            }
            else {
              if (uVar7 < DAT_006430c4) {
                iVar2 = FUN_0055bc11(local_8,param_3,pbVar6,uVar7 >> 4);
                pvVar4 = param_2;
                if (iVar2 == 0) {
                  pvVar4 = (LPVOID)FUN_0055b8e5(uVar7 >> 4);
                  if (pvVar4 == (LPVOID)0x0) goto LAB_00555a04;
                  uVar5 = (uint)*pbVar6 << 4;
                  if (uVar7 <= (uint)*pbVar6 << 4) {
                    uVar5 = uVar7;
                  }
                  FUN_0055be70(pvVar4,param_2,uVar5);
                  FUN_0055b8a0(local_8,param_3,pbVar6);
                }
                if (pvVar4 != (LPVOID)0x0) {
                  return pvVar4;
                }
              }
LAB_00555a04:
              pvVar4 = HeapAlloc(DAT_00671524,0,uVar7);
              if (pvVar4 == (LPVOID)0x0) goto LAB_00555a5c;
              uVar5 = (uint)*pbVar6 << 4;
              if (uVar7 <= (uint)*pbVar6 << 4) {
                uVar5 = uVar7;
              }
              FUN_0055be70(pvVar4,param_2,uVar5);
              FUN_0055b8a0(local_8,param_3,pbVar6);
            }
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
LAB_00555a5c:
          if (DAT_0065820c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_0055aa8b(uVar7);
        } while (iVar2 != 0);
      }
      else {
        do {
          if (uVar7 < 0xffffffe1) {
            if (uVar7 == 0) {
              uVar7 = 1;
            }
            uVar7 = uVar7 + 0xf & 0xfffffff0;
            pvVar4 = HeapReAlloc(DAT_00671524,0,param_2,uVar7);
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
          if (DAT_0065820c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_0055aa8b(uVar7);
        } while (iVar2 != 0);
      }
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


