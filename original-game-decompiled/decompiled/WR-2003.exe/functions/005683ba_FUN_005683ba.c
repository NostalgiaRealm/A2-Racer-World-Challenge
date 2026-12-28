
/* ==== FUN_005683ba @ 005683ba ==== 
 * signature: undefined FUN_005683ba(void)
 * body: 005683ba-00568565
 */

bool FUN_005683ba(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_00651828 != 0) {
    iVar2 = param_1[5];
    if ((iVar2 != DAT_006518b8) || (iVar2 != DAT_006518c8)) {
      if (DAT_006668e0 == 0) {
        FUN_00568566(1,1,iVar2,4,1,0,0,2,0,0,0);
        FUN_00568566(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00666980 != 0) {
          uVar4 = 0;
          uVar3 = 0;
          uVar5 = DAT_00666986;
        }
        else {
          uVar4 = DAT_00666984;
          uVar3 = DAT_00666986;
          uVar5 = 0;
        }
        FUN_00568566(1,DAT_00666980 == 0,iVar2,DAT_00666982,uVar3,uVar4,uVar5,DAT_00666988,
                     DAT_0066698a,DAT_0066698c,DAT_0066698e);
        if (DAT_0066692c != 0) {
          uVar4 = 0;
          uVar3 = 0;
          iVar2 = param_1[5];
          uVar5 = DAT_00666932;
        }
        else {
          iVar2 = param_1[5];
          uVar4 = DAT_00666930;
          uVar3 = DAT_00666932;
          uVar5 = 0;
        }
        FUN_00568566(0,DAT_0066692c == 0,iVar2,DAT_0066692e,uVar3,uVar4,uVar5,DAT_00666934,
                     DAT_00666936,DAT_00666938,DAT_0066693a);
      }
    }
    iVar2 = param_1[7];
    if (DAT_006518bc < DAT_006518cc) {
      if ((DAT_006518bc <= iVar2) && (iVar2 <= DAT_006518cc)) {
        if ((DAT_006518bc < iVar2) && (iVar2 < DAT_006518cc)) {
          return true;
        }
LAB_00568532:
        iVar1 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar2 == DAT_006518bc) {
          return DAT_006518c0 <= iVar1;
        }
        return iVar1 < DAT_006518d0;
      }
    }
    else {
      if (iVar2 < DAT_006518cc) {
        return true;
      }
      if (DAT_006518bc < iVar2) {
        return true;
      }
      if ((iVar2 <= DAT_006518cc) || (DAT_006518bc <= iVar2)) goto LAB_00568532;
    }
  }
  return false;
}


