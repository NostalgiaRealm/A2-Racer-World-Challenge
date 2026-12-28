
/* ==== FUN_0056288a @ 0056288a ==== 
 * signature: undefined FUN_0056288a(void)
 * body: 0056288a-00562a35
 */

bool FUN_0056288a(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_00643218 != 0) {
    iVar2 = param_1[5];
    if ((iVar2 != DAT_006432a8) || (iVar2 != DAT_006432b8)) {
      if (DAT_006582a0 == 0) {
        FUN_00562a36(1,1,iVar2,4,1,0,0,2,0,0,0);
        FUN_00562a36(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00658340 != 0) {
          uVar4 = 0;
          uVar3 = 0;
          uVar5 = DAT_00658346;
        }
        else {
          uVar4 = DAT_00658344;
          uVar3 = DAT_00658346;
          uVar5 = 0;
        }
        FUN_00562a36(1,DAT_00658340 == 0,iVar2,DAT_00658342,uVar3,uVar4,uVar5,DAT_00658348,
                     DAT_0065834a,DAT_0065834c,DAT_0065834e);
        if (DAT_006582ec != 0) {
          uVar4 = 0;
          uVar3 = 0;
          iVar2 = param_1[5];
          uVar5 = DAT_006582f2;
        }
        else {
          iVar2 = param_1[5];
          uVar4 = DAT_006582f0;
          uVar3 = DAT_006582f2;
          uVar5 = 0;
        }
        FUN_00562a36(0,DAT_006582ec == 0,iVar2,DAT_006582ee,uVar3,uVar4,uVar5,DAT_006582f4,
                     DAT_006582f6,DAT_006582f8,DAT_006582fa);
      }
    }
    iVar2 = param_1[7];
    if (DAT_006432ac < DAT_006432bc) {
      if ((DAT_006432ac <= iVar2) && (iVar2 <= DAT_006432bc)) {
        if ((DAT_006432ac < iVar2) && (iVar2 < DAT_006432bc)) {
          return true;
        }
LAB_00562a02:
        iVar1 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar2 == DAT_006432ac) {
          return DAT_006432b0 <= iVar1;
        }
        return iVar1 < DAT_006432c0;
      }
    }
    else {
      if (iVar2 < DAT_006432bc) {
        return true;
      }
      if (DAT_006432ac < iVar2) {
        return true;
      }
      if ((iVar2 <= DAT_006432bc) || (DAT_006432ac <= iVar2)) goto LAB_00562a02;
    }
  }
  return false;
}


