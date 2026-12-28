
/* ==== FUN_0055b36f @ 0055b36f ==== 
 * signature: undefined FUN_0055b36f(void)
 * body: 0055b36f-0055b60e
 */

void * __thiscall FUN_0055b36f(undefined4 param_1,LPVOID param_2,uint param_3)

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
      FUN_0055a4c4(param_2);
    }
    else {
      uVar7 = param_3;
      if (DAT_0067fbe8 == 3) {
        do {
          if (uVar7 < 0xffffffe1) {
            iVar2 = FUN_0056061e(param_2);
            if (iVar2 == 0) {
LAB_0055b466:
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              uVar7 = uVar7 + 0xf & 0xfffffff0;
              pvVar4 = HeapReAlloc(DAT_0067fbe4,0,param_2,uVar7);
            }
            else {
              if (DAT_0067fbe0 < uVar7) {
LAB_0055b41f:
                if (uVar7 == 0) {
                  uVar7 = 1;
                }
                uVar7 = uVar7 + 0xf & 0xfffffff0;
                pvVar4 = HeapAlloc(DAT_0067fbe4,0,uVar7);
                if (pvVar4 != (LPVOID)0x0) {
                  uVar5 = *(int *)((int)param_2 + -4) - 1;
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  FUN_005619a0(pvVar4,param_2,uVar5);
                  FUN_00560649(iVar2,param_2);
                }
              }
              else {
                iVar3 = FUN_00560e27(iVar2,param_2,uVar7);
                pvVar4 = param_2;
                if (iVar3 == 0) {
                  pvVar4 = (LPVOID)FUN_00560972(uVar7);
                  if (pvVar4 == (LPVOID)0x0) goto LAB_0055b41f;
                  uVar5 = *(int *)((int)param_2 + -4) - 1;
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  FUN_005619a0(pvVar4,param_2,uVar5);
                  iVar2 = FUN_0056061e(param_2);
                  FUN_00560649(iVar2,param_2);
                }
                if (pvVar4 == (LPVOID)0x0) goto LAB_0055b41f;
              }
              if (iVar2 == 0) goto LAB_0055b466;
            }
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
          if (DAT_0066684c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_005605bb(uVar7);
        } while (iVar2 != 0);
      }
      else if (DAT_0067fbe8 == 2) {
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
            pbVar6 = (byte *)FUN_00561379(param_2,&local_8,&param_3);
            if (pbVar6 == (byte *)0x0) {
              pvVar4 = HeapReAlloc(DAT_0067fbe4,0,param_2,uVar7);
            }
            else {
              if (uVar7 < DAT_006516d4) {
                iVar2 = FUN_00561741(local_8,param_3,pbVar6,uVar7 >> 4);
                pvVar4 = param_2;
                if (iVar2 == 0) {
                  pvVar4 = (LPVOID)FUN_00561415(uVar7 >> 4);
                  if (pvVar4 == (LPVOID)0x0) goto LAB_0055b554;
                  uVar5 = (uint)*pbVar6 << 4;
                  if (uVar7 <= (uint)*pbVar6 << 4) {
                    uVar5 = uVar7;
                  }
                  FUN_005619a0(pvVar4,param_2,uVar5);
                  FUN_005613d0(local_8,param_3,pbVar6);
                }
                if (pvVar4 != (LPVOID)0x0) {
                  return pvVar4;
                }
              }
LAB_0055b554:
              pvVar4 = HeapAlloc(DAT_0067fbe4,0,uVar7);
              if (pvVar4 == (LPVOID)0x0) goto LAB_0055b5ac;
              uVar5 = (uint)*pbVar6 << 4;
              if (uVar7 <= (uint)*pbVar6 << 4) {
                uVar5 = uVar7;
              }
              FUN_005619a0(pvVar4,param_2,uVar5);
              FUN_005613d0(local_8,param_3,pbVar6);
            }
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
LAB_0055b5ac:
          if (DAT_0066684c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_005605bb(uVar7);
        } while (iVar2 != 0);
      }
      else {
        do {
          if (uVar7 < 0xffffffe1) {
            if (uVar7 == 0) {
              uVar7 = 1;
            }
            uVar7 = uVar7 + 0xf & 0xfffffff0;
            pvVar4 = HeapReAlloc(DAT_0067fbe4,0,param_2,uVar7);
            if (pvVar4 != (LPVOID)0x0) {
              return pvVar4;
            }
          }
          if (DAT_0066684c == 0) {
            return (void *)0x0;
          }
          iVar2 = FUN_005605bb(uVar7);
        } while (iVar2 != 0);
      }
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


